#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143684fc0_1 s_140001440_32
#define s_143684fc0_32 s_1400682f0_33
#define s_143684fc0_35 s_140004ce0_1
#define s_143684fc0_37 s_140004ce0_1
#define s_143684fc0_39 s_140004ce0_1

struct s_143684fc0_0 {
    uint8_t _pad_0x0[32];
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143684fc0_0) == 41, "");
struct s_143684fc0_33 {
    uint8_t _pad_0x0[7192];
    uint32_t f0x1c18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143684fc0_33) == 7196, "");
struct s_143684fc0_34 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143684fc0_34) == 24, "");
struct s_143684fc0_36 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143684fc0_36) == 24, "");
struct s_143684fc0_38 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143684fc0_38) == 24, "");

struct s_143684fc0_0;
struct s_140001440_32;

void *sub_143684fc0(struct s_143684fc0_0 *a1, struct s_143684fc0_1 *a2);

#ifdef __cplusplus
}
#endif
