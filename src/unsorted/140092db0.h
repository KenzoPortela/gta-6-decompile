#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140092db0_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140092db0_0) == 81, "");

struct s_140092db0_0;

int8_t sub_140092db0(struct s_140092db0_0 *a1, uint64_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
