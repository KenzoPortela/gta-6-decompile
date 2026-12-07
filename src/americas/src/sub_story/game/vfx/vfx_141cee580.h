#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141cee580_1 s_1400016d0_33
#define s_141cee580_32 s_14002cd70_0
#define s_141cee580_36 s_14002eb40_35
#define s_141cee580_37 s_140038650_32
#define s_141cee580_33 s_1400095a0_32
#define s_141cee580_35 s_140105560_44

struct s_141cee580_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[8];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[12];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[19];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint8_t f0x58_8;
    uint8_t _pad_0x59[55];
    uint8_t f0x90_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cee580_0) == 145, "");
struct s_141cee580_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141cee580_34) == 16, "");

struct s_141cee580_0;
struct s_1400016d0_33;

void sub_141cee580(struct s_141cee580_0 *a1, struct s_141cee580_1 *a2);

#ifdef __cplusplus
}
#endif
