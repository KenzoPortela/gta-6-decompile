#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e82040_0 s_1400016d0_33
#define s_140e82040_32 s_14006bfa0_0
#define s_140e82040_34 s_14066d780_0

struct s_140e82040_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e82040_33) == 56, "");

struct s_1400016d0_33;

uint64_t sub_140e82040(struct s_140e82040_0 *a1);

#ifdef __cplusplus
}
#endif
