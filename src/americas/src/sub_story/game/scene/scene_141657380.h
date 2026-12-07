#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1416573c0_32 s_140359540_33
#define s_1416573c0_33 s_140001440_32
#define s_1416573c0_34 s_140003c30_33

struct s_1416573c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[976];
    uint8_t f0x3e8_8;
    uint8_t _pad_0x3e9[201];
    uint8_t f0x4b2_8;
    uint8_t f0x4b3_8;
    uint8_t _pad_0x4b4[5];
    uint8_t f0x4b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416573c0_0) == 1210, "");

struct class_14662ba70;
struct s_1416573c0_0;

void sub_1416573c0(struct s_1416573c0_0 *a1);

#ifdef __cplusplus
}
#endif
