#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_142d1d090_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[2];
    uint16_t f0x22_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1d090_0) == 36, "");
struct s_142d1d090_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1d090_32) == 24, "");
struct s_142d1d090_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d1d090_33) == 24, "");

struct s_142d1d090_0;

int32_t sub_142d1d090(struct s_142d1d090_0 *a1);

#ifdef __cplusplus
}
#endif
