#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145588970_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4];
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[224];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145588970_0) == 376, "");
struct s_145588970_1 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint8_t _pad_0x68[848];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint64_t f0x3c0_64;
    uint32_t f0x3c8_32;
    uint8_t _pad_0x3cc[8];
    uint32_t f0x3d4_32;
    uint8_t _pad_0x3d8[228];
    uint32_t f0x4bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145588970_1) == 1216, "");

struct s_145588970_0;
struct s_145588970_1;

void sub_145588970(struct s_145588970_0 *a1, struct s_145588970_1 *a2);

#ifdef __cplusplus
}
#endif
