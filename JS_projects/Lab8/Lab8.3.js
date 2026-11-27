'use strict';

const contract = (fn, ...types) => (...args) => {
  for (let i = 0; i < args.length; i++) {
    const type = types[i].name.toLowerCase();
    if (typeof args[i] !== type) {
      throw new TypeError(`Argument ${i} must be ${type}`);
    }
  }
  const result = fn(...args);
  const resultType = types[types.length - 1].name.toLowerCase();
  if (typeof result !== resultType) {
    throw new TypeError(`Result must be ${resultType}`);
  }
  return result;
};

module.exports = { contract };