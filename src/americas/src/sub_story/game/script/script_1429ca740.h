#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1429ca740_1 {
    uint8_t _pad_0x0[168];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[2];
    uint16_t f0xb2_16;
    uint8_t _pad_0xb4[4];
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[2];
    uint16_t f0xc2_16;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint8_t _pad_0xd0[2];
    uint16_t f0xd2_16;
    uint8_t _pad_0xd4[20];
    uint64_t f0xe8_64;
    uint8_t _pad_0xf0[2];
    uint16_t f0xf2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1429ca740_1) == 244, "");

struct s_1429ca740_1;

void sub_1429ca740(uint64_t a1, struct s_1429ca740_1 *a2);

#ifdef __cplusplus
}
#endif
