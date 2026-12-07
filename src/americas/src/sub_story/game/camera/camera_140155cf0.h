#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140155cf0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155cf0_0) == 16, "");
struct s_140155cf0_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[2];
    uint16_t f0x3a_16;
    uint8_t _pad_0x3c[12];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[2];
    uint16_t f0x52_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140155cf0_32) == 84, "");

struct s_140155cf0_0;

void sub_140155cf0(struct s_140155cf0_0 *a1);

#ifdef __cplusplus
}
#endif
