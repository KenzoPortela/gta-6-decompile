#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143329900_0 s_140026830_32
#define s_143329900_33 s_143306cb0_32

struct s_143329900_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143329900_32) == 24, "");

struct s_140026830_32;

uint64_t sub_143329900(struct s_143329900_0 *a1);

#ifdef __cplusplus
}
#endif
