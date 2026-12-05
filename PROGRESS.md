# Progress

```
Covered: 427640/441667 functions (96.82%), exact: 135116, avg similarity: 68.15%
Source tree: 2 files in original paths, 209892 in unsorted/, 782 names confirmed
Since last: re-exported with the native SIMD, alignment and shuffle fixes and reran every function; fixed paired win64 returns, missing ymm names and class fields at offset 0; wrote the source tree generator and tree scorer, README and logo; added the April 2026 Update 5 GDK findings
Decompiler: win64 single result register, ymm clobber names, offset 0 class field union
Blocked: nothing
Next: re-export with today's fixes, generate src/, score the tree, commit it
```

Target: `executable/game_scarlett_master.exe`, built with clang 19.1.7 (RSG-LLVM 0.0.105, GDK April 2026 Update 5) and lld.
Toolchain here: upstream LLVM 19.1.7, `clang --target=x86_64-pc-windows-msvc -std=gnu17 -Os -march=znver2 -ffunction-sections`.
Scores: normalized instruction similarity with relocations masked (`tools/fdc/diff.py`); `tools/report` prints them per function.

## Sections

|  | functions | compiling | coverage | exact | avg similarity | avg (compiling) |
|---|---|---|---|---|---|---|
| .text | 441667 | 427640 | 96.82% | 135116 | 68.15% | 70.38% |

## Subsystems

|  | functions | compiling | coverage | exact | avg similarity | avg (compiling) |
|---|---|---|---|---|---|---|
| game | 342727 | 333000 | 97.16% | 93905 | 66.16% | 68.09% |
| game-virtual | 98346 | 94334 | 95.92% | 41161 | 75.35% | 78.55% |
| crt | 265 | 25 | 9.43% | 0 | 2.99% | 31.69% |
| std | 176 | 128 | 72.73% | 24 | 38.44% | 52.86% |
| xbox-services | 153 | 153 | 100.00% | 26 | 38.18% | 38.18% |

## Score distribution

| bucket | functions |
|---|---|
|   0-9% | 5580 |
|  10-19% | 15689 |
|  20-29% | 31152 |
|  30-39% | 29278 |
|  40-49% | 34117 |
|  50-59% | 34296 |
|  60-69% | 42374 |
|  70-79% | 34533 |
|  80-89% | 38199 |
|  90-99% | 27033 |
| 100-109% | 273 |
| exact | 135116 |
| not compiling | 14027 |

## Not compiling yet

| compile error (normalized) | functions |
|---|---|
| no member named 'X' in 'X' | 7663 |
| operand of type 'X' where arithmetic or pointer type is required | 3061 |
| assigning to 'X' (aka 'X') from incompatible type 'X' | 1240 |
| use of undeclared identifier 'X'; did you mean 'X'? | 731 |
| returning 'X' from a function with incompatible result type 'X' (aka 'X') | 326 |
| invalid operands to binary expression ('X' and 'X' (aka 'X')) | 207 |
| no member named 'X' in 'X'; did you mean 'X'? | 126 |
| use of undeclared identifier 'X' | 96 |
| invalid operands to binary expression ('X' (aka 'X') and 'X') | 84 |
| too many arguments to function call, expected 3, have 4 | 48 |
| too many arguments to function call, expected 2, have 3 | 30 |
| invalid operands to binary expression ('X' and 'X') | 23 |
| too many arguments to function call, expected 1, have 2 | 19 |
| initializing 'X' (aka 'X') with an expression of incompatible type 'X' | 15 |
| returning 'X' from a function with incompatible result type 'X' | 13 |
| assigning to 'X' (vector of 4 'X' values) from incompatible type 'X' | 13 |
| too many arguments to function call, expected single argument 'X', have 2 arguments | 9 |
| too many arguments to function call, expected 4, have 5 | 5 |
| passing 'X' (aka 'X') to parameter of incompatible type 'X' | 3 |
| too many arguments to function call, expected 3, have 5 | 3 |

## Decompiler changelog

- fa24b91 2026-12-03 fast-decomp: settle class fields below a derived region into the base, give vptr to non-polymorphic derived classes, skip empty overlays
- 5a3198a 2026-12-03 fast-decomp: make 256 and 512-bit values vector types and print their constants with v256 and v512
- 2250877 2026-12-03 fast-decomp: read the vtable pointer through vt instead of a field at its offset
- 709c291 2026-12-03 fast-decomp: print loads through a segment base plus a constant as segment loads and give the base its value
- b52d5b9 2026-12-03 fast-decomp: lift prefetches as intrinsics and define every x86 intrinsic the text names in the prelude
- 251ba1a 2026-12-04 fast-decomp: remove comments from earlier changes
- 7760c2d 2026-12-04 fast-decomp: define lane helpers with clang vector builtins on x86-64
- 5c4b094 2026-12-04 fast-decomp: mark aligned vector loads and stores and print aligned types for them
- 8784c72 2026-12-04 fast-decomp: keep shuffles of scalars that are used as whole vectors
- d6b4f0a 2026-12-04 fast-decomp: return one register on win64 and prefer the integer one when both are computed
- 70bc94e 2026-12-04 fast-decomp: declare the clobbered upper halves of ymm registers
- ced6517 2026-12-04 fast-decomp: let class layouts read offset 0 as a field beside the vtable pointer

## Deferred functions

Every function that does not compile or is below 100% is deferred until the tuning pass reaches it. `tools/report --per-function build/per_function.tsv` lists them with scores.
