#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14127d800_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[148];
    uint64_t f0xa4_64;
    uint16_t f0xac_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14127d800_0) == 174, "");

struct s_14127d800_0;

void sub_14127d7f0(uint64_t a1, struct s_14127d800_0 *a2);
struct s_14127d800_0 *sub_14127d800(struct s_14127d800_0 *a1);

#ifdef __cplusplus
}
#endif
