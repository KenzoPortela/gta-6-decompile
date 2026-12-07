#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1434f53b0_32 s_1403e7e90_32

struct s_1434f53b0_33 {
    uint8_t _pad_0x0[192];
    uint8_t f0xc0_8;
    uint8_t _pad_0xc1[15];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[740];
    uint8_t f0x3b8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1434f53b0_33) == 953, "");

int8_t sub_1434f53b0(uint32_t a1);

#ifdef __cplusplus
}
#endif
