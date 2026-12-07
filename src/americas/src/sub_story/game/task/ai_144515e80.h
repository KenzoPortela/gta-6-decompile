#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144515e80_32 {
    uint8_t _pad_0x0[496];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144515e80_32) == 504, "");
struct s_144515e80_33 {
    uint8_t _pad_0x0[3136];
    uint64_t f0xc40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144515e80_33) == 3144, "");
struct s_144515e80_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[28];
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144515e80_34) == 40, "");

int8_t sub_144515e80(uint32_t a1);

#ifdef __cplusplus
}
#endif
