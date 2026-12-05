#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410c2260_0 s_1401013c0_1
#define s_1410c1ba0_1 s_1402f8260_0
#define s_1410c1dd0_0 s_1410c1bb0_0
#define s_1410c1ea0_0 s_1410c1bb0_0
#define s_1410c1be0_0 s_1400fbb80_33
#define s_1410c1f90_32 s_140001440_34
#define s_1410c2080_32 s_140001440_34
#define s_1410c2150_32 s_140001440_34
#define s_1410c2260_32 s_140001550_32
#define s_1410c2260_34 s_140003a10_33
#define s_1410c2260_35 s_140003fc0_33
#define s_145224ba0_0 s_1401013c0_1
#define s_145ecc890_1 s_14003d350_38

#define FD_SLOTS_class_146385e20 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146385e20_vtbl { FD_SLOTS_class_146385e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146385e20_vtbl) == 48, "");
#define FD_FIELDS_class_146385e20 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[40]; \
            uint64_t f0x30_64; \
            uint8_t _pad_0x38[2]; \
            uint16_t f0x3a_16; \
            uint8_t _pad_0x3c[4]; \
            uint64_t f0x40_64; \
            uint32_t f0x48_32; \
            uint8_t _pad_0x4c[4]; \
            uint16_t f0x50_16; \
            uint8_t f0x52_8; \
            uint8_t _pad_0x53[13]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[66]; \
            uint16_t f0x4a_16; \
        }; \
    };
struct class_146385e20 { union { struct class_146385e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146385e20 
#ifdef __cplusplus
struct class_146385e20 * ctor(); struct class_146385e20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146385e20) == 96, "");
struct s_1410c1bb0_0 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[40];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[8];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[2];
    uint8_t f0x86_8;
    uint8_t _pad_0x87[2];
    uint8_t f0x89_8;
    uint8_t f0x8a_8;
    uint8_t f0x8b_8;
    uint8_t _pad_0x8c[1];
    uint8_t f0x8d_8;
    uint8_t f0x8e_8;
    uint8_t f0x8f_8;
    uint32_t f0x90_32;
    uint32_t f0x94_32;
    uint8_t _pad_0x98[12];
    uint32_t f0xa4_32;
    uint8_t _pad_0xa8[28728];
    uint32_t f0x70e0_32;
    uint8_t _pad_0x70e4[2269];
    uint8_t f0x79c1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c1bb0_0) == 31170, "");
struct s_1410c1d30_32 {
    uint8_t _pad_0x0[560];
    uint8_t f0x230_8;
    uint8_t _pad_0x231[6083];
    uint32_t f0x19f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c1d30_32) == 6648, "");
struct s_1410c1ea0_1 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[8];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[2];
    uint8_t f0x2e_8;
    uint8_t _pad_0x2f[2];
    uint8_t f0x31_8;
    uint8_t f0x32_8;
    uint8_t f0x33_8;
    uint8_t _pad_0x34[1];
    uint8_t f0x35_8;
    uint8_t f0x36_8;
    uint8_t f0x37_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c1ea0_1) == 56, "");
struct s_1410c2260_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[13];
            uint64_t f0xd_64;
            uint8_t _pad_0x15[27];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[4];
            uint64_t f0x48_64;
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[56];
            uint64_t f0x90_64;
            uint8_t _pad_0x98[12];
            uint32_t f0xa4_32;
            uint8_t f0xa8_8;
            uint8_t _pad_0xa9[7];
            uint64_t f0xb0_64;
            uint8_t _pad_0xb8[1800];
            uint64_t f0x7c0_64;
            uint8_t _pad_0x7c8[5384];
            uint64_t f0x1cd0_64;
            uint8_t _pad_0x1cd8[21512];
            uint64_t f0x70e0_64;
            uint32_t f0x70e8_32;
            uint8_t _pad_0x70ec[1008];
            uint64_t f0x74dc_64;
            uint8_t _pad_0x74e4[32];
            uint64_t f0x7504_64;
            uint8_t _pad_0x750c[1268];
            uint64_t f0x7a00_64;
            uint16_t f0x7a08_16;
            uint8_t _pad_0x7a0a[6];
            uint64_t f0x7a10_64;
            uint32_t f0x7a18_32;
            uint8_t _pad_0x7a1c[36];
            uint64_t f0x7a40_64;
            uint64_t f0x7a48_64;
            uint8_t f0x7a50_8;
            uint8_t f0x7a51_8;
            uint8_t _pad_0x7a52[2];
            uint8_t f0x7a54_8;
            uint8_t _pad_0x7a55[3];
            uint64_t f0x7a58_64;
            uint32_t f0x7a60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint32_t f0xb4_32;
            uint8_t _pad1_0xb8[1804];
            uint32_t f0x7c4_32;
            uint8_t _pad1_0x7c8[5388];
            uint32_t f0x1cd4_32;
            uint8_t _pad1_0x1cd8[23856];
            uint32_t f0x7a08_32;
            uint8_t _pad1_0x7a0c[68];
            uint32_t f0x7a50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410c2260_33) == 31332, "");
#define s_1410c19f0_0 class_146398d60
#define s_1410c1d80_0 class_146399310

struct class_146398d60;
struct class_146399310;
struct s_1402f8260_0;
struct s_1410c1bb0_0;
struct s_1400fbb80_33;
struct s_1410c1bb0_0;
struct s_1410c1bb0_0;
struct s_1410c1ea0_1;
struct s_1401013c0_1;
struct s_1401013c0_1;
struct s_14003d350_38;

extern const v256_t g_146168120;
extern uint8_t g_147c366a0[];
extern uint32_t g_147c366a4;
extern uint8_t g_147c366b0[];
extern uint8_t g_147c366f0[];
extern uint8_t g_147c36700[];
extern uint8_t g_147c36704[];
extern uint8_t g_147c36708[];
extern uint8_t g_147c36740[];
extern uint8_t g_147c36754[];
extern uint8_t g_147c36758[];
extern uint8_t g_147c36760[];
extern uint8_t g_147c36e70[];
extern uint8_t g_147c38380[];
extern uint8_t g_147c3d790[];
extern uint8_t g_147c3d798[];
extern uint8_t g_147c3d9f4[];
extern uint8_t g_147c3db8c[];
extern uint8_t g_147c3dbb4[];
extern uint8_t g_147c3dbe0[];
extern uint8_t g_147c3e070[];
extern uint8_t g_147c3e080[];
extern uint8_t g_147c3e0e0[];
extern uint8_t g_147c3e0e4[];
extern uint8_t g_147c3e0ec[];
extern uint8_t g_147c3e10c[];
extern uint32_t g_147c73a30;
extern uint32_t g_147c73a38;
extern uint64_t g_147c73a48;
extern uint32_t g_149e448a0;

void sub_1410c1bb0(struct s_1410c1bb0_0 *a1, uint32_t a2);
int32_t sub_1410c1bd0(void);
struct s_1410c1be0_0 *sub_1410c1be0(struct s_1410c1be0_0 *a1);
int8_t sub_1410c1d30(uint32_t a1);
int8_t sub_1410c1d80(struct class_146399310 *a1);
void sub_1410c1dd0(struct s_1410c1dd0_0 *a1, void *a2);
void sub_1410c1ea0(struct s_1410c1ea0_0 *a1, struct s_1410c1ea0_1 *a2);
void *sub_1410c2260(struct s_1410c2260_0 *a1, struct s_145ecc890_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
