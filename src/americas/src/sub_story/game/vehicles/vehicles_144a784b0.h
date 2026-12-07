#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a784c0_32 s_1401338a0_32

struct s_144a784c0_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[26];
    uint8_t f0x22_8;
    uint8_t f0x23_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a784c0_33) == 36, "");

uint64_t sub_144a784b0(void *a1);
uint64_t sub_144a784c0(uint32_t a1);

#ifdef __cplusplus
}
#endif
