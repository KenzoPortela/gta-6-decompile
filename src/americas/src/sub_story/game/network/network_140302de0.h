#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140302de0_0 s_1402112f0_0

struct s_140302de0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint8_t _pad_0x48[16];
    uint64_t f0x58_64;
    uint8_t f0x60_8;
    uint8_t _pad_0x61[7];
    uint8_t f0x68_8;
    uint8_t f0x69_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302de0_32) == 106, "");

struct s_1402112f0_0;

int8_t sub_140302de0(struct s_140302de0_0 *a1);

#ifdef __cplusplus
}
#endif
