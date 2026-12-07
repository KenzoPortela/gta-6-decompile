#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402a2610_34 s_140090720_35
#define s_1402a2610_35 s_140007210_32
#define s_1402a2610_36 s_1401fc5c0_126

struct s_1402a2610_0 {
    uint8_t _pad_0x0[144];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    uint8_t _pad_0x98[56];
    union { uint32_t f0xd0_32; float f0xd0_f32; };
    uint8_t f0xd4_8;
    uint8_t _pad_0xd5[3];
    uint64_t f0xd8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a2610_0) == 224, "");
struct s_1402a2610_1 {
    uint8_t _pad_0x0[1056];
    uint64_t f0x420_64;
    uint64_t f0x428_64;
    uint8_t _pad_0x430[172];
    union { uint32_t f0x4dc_32; float f0x4dc_f32; };
    union { uint32_t f0x4e0_32; float f0x4e0_f32; };
    uint8_t _pad_0x4e4[4];
    uint8_t f0x4e8_8;
    uint8_t _pad_0x4e9[4];
    uint8_t f0x4ed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a2610_1) == 1262, "");
struct s_1402a2610_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a2610_32) == 16, "");
struct s_1402a2610_37 {
    uint8_t _pad_0x0[856];
    union { uint32_t f0x358_32; float f0x358_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402a2610_37) == 860, "");
#define s_1402a2610_33 class_1462e6510

struct s_1402a2610_0;
struct s_1402a2610_1;

extern const v256_t g_146185780;
extern const v256_t g_1461857a0;

void sub_1402a2610(struct s_1402a2610_0 *a1, struct s_1402a2610_1 *a2);

#ifdef __cplusplus
}
#endif
