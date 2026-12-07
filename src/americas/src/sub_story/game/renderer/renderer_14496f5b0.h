#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14496f5d0_33 s_140001830_35

struct s_14496f5d0_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14496f5d0_32) == 20, "");

uint64_t sub_14496f5b0(uint64_t a1, uint32_t a2, uint32_t a3, void *a4);
uint64_t sub_14496f5d0(void *a1);

#ifdef __cplusplus
}
#endif
