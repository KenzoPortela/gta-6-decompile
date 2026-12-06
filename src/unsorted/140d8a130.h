#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d8a130_32 s_140001550_32
#define s_140d8a130_33 s_140003a10_33
#define s_140d8a130_34 s_140003a10_33
#define s_144fd0f40_1 s_14011e390_2

struct s_140d8a130_16 {
    uint8_t _pad_0x0[4456];
    uint64_t f0x1168_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a130_16) == 4464, "");
struct s_140d8a210_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d8a210_0) == 36, "");

struct class_14646da30;
struct class_14646ded0;
struct s_140d8a130_16;
struct s_140d8a210_0;
struct s_14011e390_2;

struct s_140d8a210_0 *sub_140d8a210(struct s_140d8a210_0 *a1, uint64_t a2, void *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
