#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140561680_0 s_14033ded0_1
#define s_140561680_32 s_140036d30_32
#define s_140561680_34 s_1400bf940_16

struct s_140561680_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140561680_33) == 64, "");

struct s_14033ded0_1;

float sub_140561680(struct s_140561680_0 *a1);

#ifdef __cplusplus
}
#endif
