#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144a9fd50_32 s_1400016d0_33
#define s_144a9fd50_0 s_140007b80_0
#define s_144a9fd50_34 s_140002320_36
#define s_144a9fd50_35 s_141314ed0_35
#define s_144a9fd50_36 s_140127da0_36

struct s_144a9fd50_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[8];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint8_t _pad_0x38[928];
    uint32_t f0x3d8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144a9fd50_33) == 988, "");

struct s_140007b80_0;

void sub_144a9fd50(struct s_144a9fd50_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
