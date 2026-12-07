#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145330dd0_2 s_1400016d0_33
#define s_145330dd0_39 s_14002ca80_1
#define s_145330dd0_43 s_14002eb40_35
#define s_145330dd0_34 s_1404a22b0_33
#define s_145330dd0_35 s_1407f26e0_32
#define s_145330dd0_36 s_14004a9e0_33
#define s_145330dd0_37 s_143003be0_32
#define s_145330dd0_38 s_14102dcd0_34
#define s_145330dd0_40 s_14102dcd0_34
#define s_145330dd0_44 s_140257430_32

struct s_145330dd0_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[1];
    uint8_t f0xa_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145330dd0_1) == 11, "");
struct s_145330dd0_33 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145330dd0_33) == 34, "");
struct s_145330dd0_41 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint64_t f0x4_64;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145330dd0_41) == 24, "");
#define s_145330dd0_32 class_1463e5de0
#define s_145330dd0_42 class_146622850

struct s_145330dd0_1;
struct s_1400016d0_33;

void sub_145330dd0(uint64_t a1, struct s_145330dd0_1 *a2, struct s_145330dd0_2 *a3);

#ifdef __cplusplus
}
#endif
