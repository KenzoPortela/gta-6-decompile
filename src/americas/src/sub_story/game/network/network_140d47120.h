#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d47120_33 s_140755c60_0

struct s_140d47120_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[84];
    uint32_t f0x64_32;
    uint64_t f0x68_64;
    uint8_t _pad_0x70[148];
    uint8_t f0x104_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d47120_32) == 261, "");

float sub_140d47120(void *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
