#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1444e15e0_32 s_14003d350_38
#define s_1437c0880_1 s_1437c0750_1
#define s_1437c0750_1 s_1437c0750_0

struct s_1444e15e0_0 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[12];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[7];
    uint8_t f0x5f_8;
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1444e15e0_0) == 104, "");

struct s_1437c0750_0;
struct s_1444e15e0_0;

void sub_1444e1560(struct s_1437c0880_1 *a1);
void sub_1444e15e0(struct s_1444e15e0_0 *a1);

#ifdef __cplusplus
}
#endif
