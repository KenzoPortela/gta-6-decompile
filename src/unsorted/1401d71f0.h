#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401d71f0_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d71f0_0) == 24, "");
struct s_1401d71f0_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[34];
    uint8_t f0x26_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d71f0_32) == 39, "");

struct s_1401d71f0_0;

void sub_1401d71f0(struct s_1401d71f0_0 *a1, uint32_t a2, float a3);
uint64_t sub_1401d7260(uint32_t a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
