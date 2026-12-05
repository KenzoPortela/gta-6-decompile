#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b60d00_0 s_1400016d0_33

struct s_140b60d00_32 {
    uint8_t _pad_0x0[776];
    uint64_t f0x308_64;
    uint8_t _pad_0x310[10037];
    uint8_t f0x2a45_8;
    uint8_t _pad_0x2a46[34];
    uint16_t f0x2a68_16;
    uint8_t f0x2a6a_8;
    uint8_t _pad_0x2a6b[1];
    uint16_t f0x2a6c_16;
    uint8_t f0x2a6e_8;
    uint8_t _pad_0x2a6f[1769];
    uint16_t f0x3158_16;
    uint8_t f0x315a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60d00_32) == 12635, "");
struct s_140b60d00_33 {
    uint8_t _pad_0x0[644];
    uint32_t f0x284_32;
    uint8_t _pad_0x288[20];
    uint32_t f0x29c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60d00_33) == 672, "");

struct s_1400016d0_33;

int32_t sub_140b60d00(struct s_140b60d00_0 *a1);

#ifdef __cplusplus
}
#endif
