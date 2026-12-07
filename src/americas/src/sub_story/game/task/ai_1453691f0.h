#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1453691f0_2 {
    uint16_t f0x0_16;
    uint8_t f0x2_8;
    uint8_t f0x3_8;
    uint16_t f0x4_16;
    uint8_t _pad_0x6[2];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453691f0_2) == 16, "");

struct s_1453691f0_2;

void sub_1453691f0(uint32_t a1, void *a2, struct s_1453691f0_2 *a3);

#ifdef __cplusplus
}
#endif
