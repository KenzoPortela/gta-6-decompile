#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14100ac40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[1];
    uint8_t f0x26_8;
    uint8_t f0x27_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14100ac40_0) == 40, "");

struct s_14100ac40_0;

uint64_t sub_14100ac40(struct s_14100ac40_0 *a1, uint8_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
