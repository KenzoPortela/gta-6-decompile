#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407cb990_33 s_140001440_32

struct s_1407cb990_32 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[23];
    uint8_t f0xd7_8;
    uint8_t _pad_0xd8[2];
    uint8_t f0xda_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407cb990_32) == 219, "");

int8_t sub_1407cb990(uint32_t a1);

#ifdef __cplusplus
}
#endif
