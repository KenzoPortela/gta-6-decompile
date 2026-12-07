#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1450e6230_0 {
    uint8_t _pad_0x0[80];
    uint8_t f0x50_8;
    uint8_t _pad_0x51[7];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[40];
    uint8_t f0x84_8;
    uint8_t _pad_0x85[19];
    uint8_t f0x98_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1450e6230_0) == 153, "");

struct s_1450e6230_0;

void sub_1450e6230(struct s_1450e6230_0 *a1);

#ifdef __cplusplus
}
#endif
