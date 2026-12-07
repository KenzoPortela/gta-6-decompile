#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144080d90_1 s_140059e60_0
#define s_144080d90_32 s_140001550_32
#define s_144080d90_33 s_1400f2190_33
#define s_144080d90_34 s_141b164c0_32
#define s_144080d90_35 s_140150220_38
#define s_144080d90_36 s_1400f2190_33

struct s_144080d90_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144080d90_0) == 40, "");
struct s_144080d90_37 {
    uint8_t _pad_0x0[4192];
    uint64_t f0x1060_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144080d90_37) == 4200, "");

struct s_144080d90_0;
struct s_140059e60_0;

void sub_144080d90(struct s_144080d90_0 *a1, struct s_144080d90_1 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
