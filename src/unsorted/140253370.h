#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140253370_39 s_1400016d0_33
#define s_140253370_42 s_1400016d0_33
#define s_140253370_34 s_140050480_35
#define s_140253370_35 s_140014250_35
#define s_140253370_38 s_140051d40_34
#define s_140253370_41 s_140001440_34
#define s_140253370_43 s_140001440_32
#define s_1453b65a0_0 s_1400016d0_33

struct s_140253370_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140253370_1) == 16, "");
struct s_140253370_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140253370_2) == 48, "");
struct s_140253370_3 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[2];
    uint8_t f0x6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140253370_3) == 7, "");
struct s_140253370_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140253370_32) == 16, "");
struct s_140253370_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140253370_33) == 24, "");
struct s_140253370_36 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[95];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[2104];
    uint32_t f0x8ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140253370_36) == 2224, "");
struct s_140253370_37 {
    uint8_t _pad_0x0[5608];
    uint8_t f0x15e8_8;
    uint8_t _pad_0x15e9[1];
    uint8_t f0x15ea_8;
    uint8_t _pad_0x15eb[5];
    uint8_t f0x15f0_8;
    uint8_t _pad_0x15f1[523];
    uint32_t f0x17fc_32;
    uint8_t _pad_0x1800[12];
    uint32_t f0x180c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140253370_37) == 6160, "");
struct s_140253370_40 {
    uint8_t _pad_0x0[112];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140253370_40) == 116, "");
struct s_140253370_44 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[616];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140253370_44) == 636, "");

struct s_140253370_1;
struct s_140253370_2;
struct s_140253370_3;
struct s_1400016d0_33;

extern uint32_t g_14a4a0178;

uint64_t class_146679e20__vf15(uint64_t a1, struct s_140253370_1 *a2, struct s_140253370_2 *a3, struct s_140253370_3 *a4, uint64_t a5);
int8_t sub_1402537e0(struct s_1453b65a0_0 *a1);

#ifdef __cplusplus
}
#endif
