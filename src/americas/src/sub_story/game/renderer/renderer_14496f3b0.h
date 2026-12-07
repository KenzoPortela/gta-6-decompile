#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496f3f0_33 s_140001830_35

struct s_14496f3f0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496f3f0_32) == 52, "");

uint64_t sub_14496f3b0(uint64_t a1, uint8_t a2, uint32_t a3, void *a4, uint32_t a5, uint8_t a6);
uint64_t sub_14496f3f0(void *a1);

#ifdef __cplusplus
}
#endif
