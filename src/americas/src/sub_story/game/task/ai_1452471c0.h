#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1452471c0_0 s_1400c9040_32
#define s_1452471c0_33 s_14001a900_38

struct s_1452471c0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[96];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1452471c0_32) == 140, "");

struct s_1400c9040_32;

int8_t sub_1452471c0(struct s_1452471c0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
