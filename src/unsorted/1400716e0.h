#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400716e0_32 s_140001550_32
#define s_1400716e0_33 s_140054df0_33

struct s_1400716e0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[20];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400716e0_0) == 112, "");

struct s_1400716e0_0;

uint64_t sub_1400716e0(struct s_1400716e0_0 *a1);

#ifdef __cplusplus
}
#endif
