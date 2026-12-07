#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e249f0_32 s_1418ed0a0_0
#define s_144e24cb0_1 s_140a597a0_1
#define s_144e24cb0_16 s_140049ac0_43
#define s_144e24cb0_32 s_140025f40_2
#define s_144e24cb0_33 s_1400044d0_16
#define s_144e24cb0_34 s_140004550_0
#define s_144e24cb0_35 s_1400e0280_47
#define s_144e24cb0_36 s_140007f90_1
#define s_144e24cb0_37 s_1401fc5c0_126
#define s_144e24cb0_38 s_140004220_32
#define s_144e24cb0_39 s_141b590d0_32
#define s_144e24cb0_40 s_140105560_49
#define s_144e24cb0_41 s_140247060_32
#define s_144e24cb0_43 s_140605a10_56
#define s_144e24cb0_44 s_14004ad60_36
#define s_144e24cb0_45 s_1401fc5c0_126

struct s_144e246c0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint16_t f0x24_16;
    uint32_t f0x26_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e246c0_0) == 42, "");
struct s_144e249f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[24];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[24];
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint16_t f0x8c_16;
    uint8_t _pad_0x8e[6];
    uint8_t f0x94_8;
    uint8_t _pad_0x95[3];
    uint32_t f0x98_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e249f0_0) == 156, "");
struct s_144e24bf0_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e24bf0_0) == 28, "");
struct s_144e24cb0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[136];
    uint16_t f0x8c_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e24cb0_0) == 142, "");
struct s_144e24cb0_42 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e24cb0_42) == 28, "");

struct s_144e246c0_0;
struct s_144e249f0_0;
struct s_144e24bf0_0;
struct s_144e24cb0_0;
struct s_140a597a0_1;

extern uint8_t g_14764e830[];

void sub_144e246c0(struct s_144e246c0_0 *a1, uint64_t a2);
void sub_144e249f0(struct s_144e249f0_0 *a1);
void sub_144e24ba0(void *a1, float a2, float a3, float a4, uint32_t a5);
void sub_144e24bf0(struct s_144e24bf0_0 *a1, uint32_t a2);
uint64_t sub_144e24c80(uint128_t a1, uint128_t a2);
void sub_144e24cb0(struct s_144e24cb0_0 *a1, struct s_144e24cb0_1 *a2);

#ifdef __cplusplus
}
#endif
