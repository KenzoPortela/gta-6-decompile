#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144faa1e0_1 s_1400016d0_33
#define s_144faa510_33 s_1400095a0_32

struct s_144faa510_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[136];
    uint32_t f0xa0_32;
    uint8_t _pad_0xa4[156];
    uint32_t f0x140_32;
    uint8_t _pad_0x144[4];
    uint16_t f0x148_16;
    uint8_t _pad_0x14a[2];
    uint8_t f0x14c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144faa510_32) == 333, "");

struct s_1400016d0_33;

int8_t sub_144faa1e0(void *a1, struct s_144faa1e0_1 *a2, uint8_t a3);
int8_t sub_144faa510(void *a1, uint32_t a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
