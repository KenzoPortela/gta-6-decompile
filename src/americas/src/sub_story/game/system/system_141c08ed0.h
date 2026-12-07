#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141c08ed0_32 s_140026960_0
#define s_141c08ed0_33 s_140068c00_35

struct s_141c08ed0_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
    uint16_t f0x18_16;
    uint16_t f0x1a_16;
    uint8_t _pad_0x1c[12];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141c08ed0_0) == 41, "");

struct s_141c08ed0_0;

void sub_141c08ed0(struct s_141c08ed0_0 *a1, void *a2, uint16_t a3);

#ifdef __cplusplus
}
#endif
