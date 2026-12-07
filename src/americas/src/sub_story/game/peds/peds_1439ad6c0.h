#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439ad6c0_33 s_140001440_32
#define s_1439ad6c0_34 s_140003c30_33

struct s_1439ad6c0_32 {
    uint8_t _pad_0x0[17];
    uint8_t f0x11_8;
    uint8_t _pad_0x12[2262];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ad6c0_32) == 2288, "");

int32_t sub_1439ad6c0(uint64_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
