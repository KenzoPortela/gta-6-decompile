#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144596940_32 s_140705c60_33
#define s_144596940_33 s_1400720b0_37

struct s_144596940_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[24];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144596940_0) == 64, "");

struct s_144596940_0;

uint64_t sub_144596940(struct s_144596940_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
