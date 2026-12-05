#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140395ba0_0 s_1400016d0_33
#define s_140395ba0_1 s_140057c80_38

struct s_140395ba0_2 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395ba0_2) == 25, "");
struct s_140395ba0_32 {
    uint8_t _pad_0x0[597];
    uint8_t f0x255_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395ba0_32) == 598, "");
struct s_140395ba0_33 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140395ba0_33) == 8, "");

struct s_1400016d0_33;
struct s_140057c80_38;
struct s_140395ba0_2;

int32_t sub_140395ba0(struct s_140395ba0_0 *a1, struct s_140395ba0_1 *a2, struct s_140395ba0_2 *a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
