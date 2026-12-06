#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140769190_32 s_140051d40_34
#define s_140769190_33 s_140001140_32

struct s_140769190_0 {
    uint8_t _pad_0x0[2044];
    uint16_t f0x7fc_16;
    uint8_t _pad_0x7fe[106];
    uint32_t f0x868_32;
    uint32_t f0x86c_32;
    uint32_t f0x870_32;
    uint8_t _pad_0x874[52];
    uint8_t f0x8a8_8;
    uint8_t _pad_0x8a9[2];
    uint8_t f0x8ab_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140769190_0) == 2220, "");

struct s_140769190_0;

int8_t sub_140769190(struct s_140769190_0 *a1);

#ifdef __cplusplus
}
#endif
