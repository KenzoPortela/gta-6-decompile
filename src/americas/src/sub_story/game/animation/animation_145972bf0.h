#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145972c40_2 s_1400548c0_2

struct s_145972c40_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[84];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145972c40_32) == 128, "");

struct s_1400548c0_2;

void sub_145972bf0(uint32_t a1, uint32_t a2);
void sub_145972c40(uint32_t a1, uint32_t a2, struct s_145972c40_2 *a3);
void *sub_145972d20(void);

#ifdef __cplusplus
}
#endif
