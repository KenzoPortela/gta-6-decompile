#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420328f0_0 {
    uint8_t _pad_0x0[256];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[692];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[1388];
    uint64_t f0x928_64;
    uint8_t _pad_0x930[4];
    uint8_t f0x934_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420328f0_0) == 2357, "");
struct s_1420328f0_1 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint64_t f0x80_64;
    uint8_t _pad_0x88[8];
    uint64_t f0x90_64;
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420328f0_1) == 156, "");
struct s_1420328f0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t f0x14_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420328f0_32) == 21, "");

struct s_1420328f0_0;
struct s_1420328f0_1;

void sub_1420328f0(struct s_1420328f0_0 *a1, struct s_1420328f0_1 *a2);

#ifdef __cplusplus
}
#endif
