#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145e6d620_32 s_140050480_35
#define s_145e6d620_33 s_141021220_32

struct s_145e6d620_34 {
    uint8_t _pad_0x0[10936];
    uint64_t f0x2ab8_64;
    uint8_t _pad_0x2ac0[152];
    uint32_t f0x2b58_32;
    uint8_t _pad_0x2b5c[33088];
    uint8_t f0xac9c_8;
    uint8_t _pad_0xac9d[1446];
    uint8_t f0xb243_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145e6d620_34) == 45636, "");

int8_t sub_145e6d620(uint32_t a1);

#ifdef __cplusplus
}
#endif
