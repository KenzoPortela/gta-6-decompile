#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140874560_33 s_1401808c0_33

struct s_140874560_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint16_t f0x38_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140874560_32) == 58, "");

uint64_t sub_140874560(void *a1, uint8_t a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
