#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141701da0_32 s_14000b5b0_32

struct s_141701da0_2 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[13];
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
    uint8_t _pad_0x38[1];
    uint8_t f0x39_8;
    uint8_t f0x3a_8;
    uint8_t _pad_0x3b[6];
    uint8_t f0x41_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141701da0_2) == 66, "");

struct s_141701da0_2;

int8_t class_1463985b0__vf21(uint64_t a1, uint64_t a2, struct s_141701da0_2 *a3, void *a4);

#ifdef __cplusplus
}
#endif
