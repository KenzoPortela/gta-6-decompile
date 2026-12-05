#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140793ff0_32 {
    uint8_t _pad_0x0[4688];
    uint64_t f0x1250_64;
    uint8_t _pad_0x1258[144];
    uint8_t f0x12e8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793ff0_32) == 4841, "");
struct s_140793ff0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[976];
    uint32_t f0x3d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140793ff0_33) == 988, "");

void sub_140793ff0(uint32_t a1);

#ifdef __cplusplus
}
#endif
