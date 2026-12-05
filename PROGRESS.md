# Progress

```
Covered: 73606/441667 functions (16.67%), exact: 16525, avg similarity: 10.11%
Source tree: 26 files in original paths, 210124 in unsorted/, 806 names confirmed
Since last: c++ conversion fixes, xsapi names, batched tuner
Decompiler: tail calls compile under c++, register-width tail call values, pointer conversion helper
Blocked: nothing
Next: finish scoring, rerun failing files, tune
```

Target: `executable/game_scarlett_master.exe`, built with clang 19.1.7 (RSG-LLVM 0.0.105, GDK April 2026 Update 5) and lld.
Toolchain here: upstream LLVM 19.1.7, `clang --target=x86_64-pc-windows-msvc -std=gnu17 -Os -march=znver2 -ffunction-sections`.
Scores: normalized instruction similarity with relocations masked (`tools/fdc/diff.py`); `tools/report` prints them per function.

## Goal checklist

| Requirement | Status |
|---|---|
| `executable/` and `*.exe` ignored, binary never committed | done |
| fast-decomp vendored as a subtree, built, run on the whole exe | done |
| Original compiler and flags identified, candidates compared | done: clang 19.1.7 (RSG-LLVM 0.0.105) from `.xbld`; GDK April 2026 Update 5 props confirm `-march=znver2` and `/fp:fast`; upstream LLVM 19.1.7 chosen; `-Os` beat `-O2`, `-ffast-math` scored lower, `-fno-inline-functions` scored higher for whole files |
| Per-function diff tool and `tools/report` | done |
| Source traces mined into `tools/symbols/` with confirmed/inferred marks | done: RTTI, imports, exports, paths, `.CRT$XCU` initializers, library matches, and Xbox services source paths from the PC library's debug info (`xsapi_map.tsv`) |
| Original folder structure and file names | partial: 26 files at recovered paths, 210124 in `unsorted/` |
| Translation units recovered from `.text` layout | partial: runs joined by calls, shared data and the `.CRT$XCU` initializer table; runs that share an Xbox services source file are merged; still over-split |
| Original names and naming conventions | partial: RTTI, import and library names used; placeholder names do not follow the original conventions yet |
| C vs C++, classes, templates, header layout | partial: 62306 C++ files; methods of recovered classes are member functions declared inside their class (`tools/cpp.py`), C++ casts repaired from clang diagnostics (`tools/cppfix.py`); templates not recovered yet |
| Every function compiles | 16.67% |
| Every function below 100% tuned, leftovers logged as toolchain-caused | in progress: 39 of 425142 tuned (39 until no move improves), total gain 355 points; accepted edits: expect0 36, expect1 14, sign 4, unexpect 1 |
| Work order: leaves, then library code, then outward through the call graph | the tuner orders files by call-graph layer: leaves, then library matches, then outward |
| Recurring decompiler errors fixed with regression tests in separate commits | ongoing, see changelog |

## Sections

|  | functions | compiling | coverage | exact | avg similarity | avg (compiling) |
|---|---|---|---|---|---|---|
| .text | 441667 | 73606 | 16.67% | 16525 | 10.11% | 60.68% |

## Subsystems

|  | functions | compiling | coverage | exact | avg similarity | avg (compiling) |
|---|---|---|---|---|---|---|
| game | 342742 | 62337 | 18.19% | 12638 | 10.70% | 58.83% |
| game-virtual | 98346 | 11029 | 11.21% | 3647 | 7.88% | 70.23% |
| crt | 230 | 205 | 89.13% | 205 | 89.13% | 100.00% |
| xbox-services | 186 | 0 | 0.00% | 0 | 0.00% | 0.00% |
| std | 163 | 35 | 21.47% | 35 | 21.47% | 100.00% |

## Score distribution

| bucket | functions |
|---|---|
|   0-9% | 1510 |
|  10-19% | 4255 |
|  20-29% | 6946 |
|  30-39% | 8608 |
|  40-49% | 8316 |
|  50-59% | 8045 |
|  60-69% | 7501 |
|  70-79% | 5490 |
|  80-89% | 4066 |
|  90-99% | 2333 |
| 100-109% | 11 |
| exact | 16525 |
| not compiling | 368061 |

## Not compiling yet

| compile error (normalized) | functions |
|---|---|
| invalid parameter name: 'X' is a keyword | 13 |
| invalid operands to binary expression ('X' and 'X' (aka 'X')) | 10 |
| non-constant-expression cannot be narrowed from type 'X' (aka 'X') to 'X' (aka 'X') in initializer list [-Wc++11-narrowing] | 8 |
| C-style cast from 'X' to 'X' (aka 'X') is not allowed | 7 |
| assigning to 'X' (aka 'X') from incompatible type 'X' | 6 |
| no viable conversion from returned value of type 'X' to function return type 'X' (aka 'X') | 5 |
| cannot cast from type 'X' to pointer type 'X' | 5 |
| cannot convert 'X' to 'X' (aka 'X') without a conversion operator | 5 |
| no viable conversion from 'X' to 'X' (aka 'X') | 4 |
| too many arguments to function call, expected 1, have 2 | 4 |
| operand of type 'X' where arithmetic or pointer type is required | 4 |
| expected unqualified-id | 3 |
| too many arguments to function call, expected 2, have 3 | 3 |
| arithmetic on a pointer to an incomplete type 'X' | 3 |
| invalid operands to binary expression ('X' and 'X') | 2 |
| too many arguments to function call, expected 3, have 4 | 1 |
| operand of type 'X' cannot be cast to a pointer type | 1 |
| invalid operands to binary expression ('X' (aka 'X') and 'X') | 1 |
| type 'X' cannot be narrowed to 'X' (aka 'X') in initializer list [-Wc++11-narrowing] | 1 |
| use of undeclared identifier 'X'; did you mean 'X'? | 1 |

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
- 1bced59 2026-12-04 fast-decomp: always inline prelude helpers
- d8d5e9d 2026-12-04 fast-decomp: merge ordered float compare pairs and size vector constants by value
- ff36c30 2026-12-04 fast-decomp: only treat a lone import jump as an import thunk
- 6d2a408 2026-12-05 fast-decomp: read float math import results by their bits in vector operations
- 4cc8168 2026-12-05 fast-decomp: declare the 192 and 256 bit quadword concatenations
- 43d5a68 2026-12-05 fast-decomp: give unprototyped function types variadic parameters under c++
- 7ebd4d6 2026-12-05 fast-decomp: make tail calls compile under c++ and add a pointer conversion helper for c++ repairs
- f23f559 2026-12-05 fast-decomp: widen tail call values to the register type so narrow results compile under c++

## Toolchain-caused differences

What stays different after tuning. The original build used Rockstar's clang fork and, judging by block layout, profile-guided optimization; upstream clang 19.1.7 without the profile lays out blocks and allocates registers differently. Branch hints (`__builtin_expect`) recover part of the layout.

| instruction difference left after tuning (- original, + ours) | functions |
|---|---|
| -mov | 27 |
| +mov | 24 |
| -je | 19 |
| +je | 12 |
| -lea | 10 |
| -jmp | 9 |
| -jne | 8 |
| +jne | 7 |
| -test | 6 |
| +lea | 6 |
| +xor | 5 |
| +call | 5 |
| -pop | 5 |
| -push | 5 |
| +jmp | 5 |

## Deferred functions

Every function that does not compile or is below 100% is deferred until the tuning pass reaches it. `tools/report --per-function build/per_function.tsv` lists them with scores.
