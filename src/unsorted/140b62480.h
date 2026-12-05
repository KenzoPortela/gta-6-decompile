#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140b62480_0 {
    uint8_t _pad_0x0[152];
    uint16_t f0x98_16;
    uint8_t f0x9a_8;
    uint32_t f0x9b_32;
    uint8_t _pad_0x9f[12];
    uint32_t f0xab_32;
    uint8_t _pad_0xaf[5];
    uint64_t f0xb4_64;
    uint8_t _pad_0xbc[56];
    uint8_t f0xf4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b62480_0) == 245, "");

struct s_140b62480_0;

int32_t sub_140b62480(struct s_140b62480_0 *a1);

#ifdef __cplusplus
}
#endif
