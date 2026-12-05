#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140bf85e0_34 s_140050480_35

struct s_140bf85e0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[148];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf85e0_32) == 184, "");
struct s_140bf85e0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[57];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140bf85e0_33) == 66, "");

void sub_140bf85e0(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
