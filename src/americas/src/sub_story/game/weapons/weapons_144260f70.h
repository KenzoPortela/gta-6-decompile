#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_144262df0_32 s_1400016d0_33
#define s_144261580_0 s_140007f80_0
#define s_1442615b0_0 s_140007f80_0
#define s_1442616b0_0 s_140007f80_0
#define s_144262cf0_0 s_140007f80_0
#define s_144261580_32 s_140309be0_32
#define s_1442615b0_32 s_140309be0_32
#define s_1442616b0_33 s_140309be0_32
#define s_144262cf0_32 s_140309be0_32
#define s_144260f70_33 s_140003fc0_36
#define s_144260f70_34 s_140003fc0_36
#define s_144260f70_35 s_140003fc0_36
#define s_144260f70_36 s_140003fc0_36
#define s_144260f70_37 s_141fd21f0_16
#define s_144260f70_38 s_141fd21f0_16
#define s_144260f70_39 s_140668bc0_1
#define s_144260f70_40 s_140668bc0_1
#define s_1442615b0_33 s_1407fe150_1
#define s_1442616b0_32 s_1400c3e00_32
#define s_144261850_32 s_1401ee7c0_32
#define s_144263e60_0 s_144261850_32
#define s_1442639c0_32 s_144261b20_32
#define s_144263b70_34 s_144261b20_32
#define s_144261b20_33 s_140051d40_34
#define s_144261b20_36 s_140001550_32
#define s_144263560_33 s_1442626e0_32
#define s_144263560_34 s_1442626e0_32
#define s_144263780_16 s_1442626e0_32
#define s_144263800_32 s_1442626e0_32
#define s_1442633e0_32 s_144262850_32
#define s_1442633e0_34 s_1403573d0_32
#define s_144263560_32 s_1403573d0_32
#define s_144263870_32 s_1404f2820_33
#define s_144263b70_32 s_14003d350_38
#define s_144263b70_33 s_140001440_32
#define s_144263e60_32 s_141591070_33
#define s_144263fa0_32 s_140003fc0_36
#define s_144263fa0_33 s_140003fc0_36
#define s_144263fa0_34 s_140003fc0_36
#define s_144263fa0_35 s_140003fc0_36
#define s_1453e9e70_0 s_1408e4d10_0

#define FD_SLOTS_class_1465bf370 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465bf370_vtbl { FD_SLOTS_class_1465bf370 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf370_vtbl) == 112, "");
#define FD_SLOTS_class_1465ba8e0 FD_SLOTS_class_1465bf370
struct class_1465ba8e0_vtbl { FD_SLOTS_class_1465ba8e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba8e0_vtbl) == 112, "");
#define FD_SLOTS_class_1466477e0 FD_SLOTS_class_146647b40
struct class_1466477e0_vtbl { FD_SLOTS_class_1466477e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466477e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465bf370 FD_FIELDS_class_1466c7160
struct class_1465bf370 { union { struct class_1465bf370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bf370 
#ifdef __cplusplus
struct class_1465bf370 * ctor(struct class_1466477e0 *a2); struct class_1465bf370 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void sub_1442616b0(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bf370) == 1640, "");
#define FD_FIELDS_class_1465ba8e0 FD_FIELDS_class_1465bf370
struct class_1465ba8e0 { union { struct class_1465ba8e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ba8e0 
#ifdef __cplusplus
struct class_1465ba8e0 * ctor(struct class_1466477e0 *a2); struct class_1465ba8e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ba8e0) == 1640, "");
#define FD_FIELDS_class_1466477e0 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            union { uint32_t f0x1c_32; float f0x1c_f32; }; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            union { uint32_t f0x28_32; float f0x28_f32; }; \
            union { uint32_t f0x2c_32; float f0x2c_f32; }; \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            union { uint32_t f0x44_32; float f0x44_f32; }; \
            uint32_t f0x48_32; \
            uint8_t f0x4c_8; \
            uint8_t _pad_0x4d[3]; \
            union { uint32_t f0x50_32; float f0x50_f32; }; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint32_t f0x60_32; \
            union { uint32_t f0x64_32; float f0x64_f32; }; \
            uint32_t f0x68_32; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            union { uint32_t f0x7c_32; float f0x7c_f32; }; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            union { uint32_t f0x88_32; float f0x88_f32; }; \
            union { uint32_t f0x8c_32; float f0x8c_f32; }; \
            union { uint32_t f0x90_32; float f0x90_f32; }; \
            union { uint32_t f0x94_32; float f0x94_f32; }; \
            union { uint32_t f0x98_32; float f0x98_f32; }; \
            union { uint32_t f0x9c_32; float f0x9c_f32; }; \
            uint32_t f0xa0_32; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            uint8_t _pad_0xa8[12]; \
            uint32_t f0xb4_32; \
            union { uint32_t f0xb8_32; float f0xb8_f32; }; \
            union { uint32_t f0xbc_32; float f0xbc_f32; }; \
            union { uint32_t f0xc0_32; float f0xc0_f32; }; \
            union { uint32_t f0xc4_32; float f0xc4_f32; }; \
            union { uint32_t f0xc8_32; float f0xc8_f32; }; \
            union { uint32_t f0xcc_32; float f0xcc_f32; }; \
            uint32_t f0xd0_32; \
            uint32_t f0xd4_32; \
            uint32_t f0xd8_32; \
            uint32_t f0xdc_32; \
            uint32_t f0xe0_32; \
            union { uint32_t f0xe4_32; float f0xe4_f32; }; \
            uint8_t _pad_0xe8[2]; \
            uint8_t f0xea_8; \
            uint8_t _pad_0xeb[5]; \
            uint64_t f0xf0_64;  \
            uint64_t f0xf8_64;  \
            uint64_t f0x100_64;  \
            uint64_t f0x108_64;  \
            union { uint32_t f0x110_32; float f0x110_f32; }; \
            union { uint32_t f0x114_32; float f0x114_f32; }; \
            uint8_t f0x118_8; \
            uint8_t _pad_0x119[1]; \
            uint8_t f0x11a_8; \
            uint8_t _pad_0x11b[97]; \
            uint8_t f0x17c_8; \
            uint8_t _pad_0x17d[3]; \
            uint64_t f0x180_64; \
            uint8_t f0x188_8; \
            uint8_t _pad_0x189[1]; \
            uint8_t f0x18a_8; \
            uint8_t _pad_0x18b[101]; \
            uint64_t f0x1f0_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[80]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[104]; \
            uint64_t f0xd0_64; \
            uint8_t _pad1_0xd8[4]; \
            uint64_t f0xdc_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad2_0x10[211]; \
            uint64_t f0xe3_64; \
        }; \
    };
struct class_1466477e0 { union { struct class_1466477e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466477e0 
#ifdef __cplusplus
struct class_1465ba8e0 * vf1(); struct class_1466477e0 * ctor(); struct class_1466477e0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466477e0) == 504, "");
struct s_144260f70_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[8];
    uint64_t f0x108_64;
    uint8_t _pad_0x110[16];
    uint64_t f0x120_64;
    uint8_t _pad_0x128[40];
    uint64_t f0x150_64;
    uint64_t f0x158_64;
    uint32_t f0x160_32;
    uint8_t _pad_0x164[28];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[8];
    uint64_t f0x190_64;
    uint8_t _pad_0x198[40];
    uint64_t f0x1c0_64;
    uint64_t f0x1c8_64;
    uint32_t f0x1d0_32;
    uint8_t _pad_0x1d4[28];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144260f70_32) == 504, "");
struct s_144261b20_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[23];
    uint32_t f0x48_32;
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[3];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[40];
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    uint8_t _pad_0x80[8];
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    union { uint32_t f0x9c_32; float f0x9c_f32; };
    uint32_t f0xa0_32;
    union { uint32_t f0xa4_32; float f0xa4_f32; };
    uint8_t _pad_0xa8[56];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144261b20_32) == 228, "");
struct s_144261b20_34 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[92];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144261b20_34) == 253, "");
struct s_144261b20_35 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint8_t _pad_0x60[156];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144261b20_35) == 253, "");
struct s_1442626e0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[48];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint32_t f0x60_32;
    uint8_t _pad_0x64[8];
    union { uint32_t f0x6c_32; float f0x6c_f32; };
    union { uint32_t f0x70_32; float f0x70_f32; };
    union { uint32_t f0x74_32; float f0x74_f32; };
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[104];
    union { uint32_t f0xe4_32; float f0xe4_f32; };
    uint8_t _pad_0xe8[40];
    union { uint32_t f0x110_32; float f0x110_f32; };
    union { uint32_t f0x114_32; float f0x114_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442626e0_32) == 280, "");
struct s_144262850_32 {
    uint8_t _pad_0x0[1];
    uint8_t f0x1_8;
    uint8_t _pad_0x2[10];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[8];
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[8];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[28];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[20];
    uint32_t f0x60_32;
    uint8_t _pad_0x64[120];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[58];
    uint8_t f0x11a_8;
    uint8_t _pad_0x11b[97];
    uint8_t f0x17c_8;
    uint8_t _pad_0x17d[3];
    uint64_t f0x180_64;
    uint8_t _pad_0x188[2];
    uint8_t f0x18a_8;
    uint8_t _pad_0x18b[101];
    uint64_t f0x1f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144262850_32) == 504, "");
struct s_144262d80_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144262d80_2) == 16, "");
struct s_144262d80_32 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144262d80_32) == 36, "");
struct s_144262ee0_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[64];
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144262ee0_32) == 100, "");
struct s_144263350_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144263350_32) == 36, "");
struct s_1442633e0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[1];
            uint8_t f0x1_8;
            uint8_t _pad_0x2[18];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint8_t _pad_0x20[8];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[28];
            uint32_t f0x48_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[24];
            uint64_t f0x18_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442633e0_33) == 76, "");
struct s_144263870_33 {
    uint8_t _pad_0x0[2812];
    union { uint32_t f0xafc_32; float f0xafc_f32; };
    uint8_t _pad_0xb00[4];
    uint8_t f0xb04_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144263870_33) == 2821, "");
#define s_144261850_0 class_1465bf370
#define s_144261b20_0 class_1465bf370
#define s_144262480_0 class_1465bf370
#define s_1442626e0_0 class_1465bf370
#define s_144262850_0 class_1465bf370
#define s_144262ee0_0 class_1465bf370
#define s_144263160_0 class_1465bf370
#define s_1442633e0_0 class_1465bf370
#define s_144263560_0 class_1465bf370
#define s_144263780_0 class_1465bf370
#define s_144263800_0 class_1465bf370
#define s_144263870_0 class_1465bf370
#define s_1442639c0_0 class_1465bf370
#define s_144263b70_0 class_1465bf370
#define s_144263ed0_0 class_1465bf370
#define s_1442613a0_32 class_146628a10
#define s_144264230_32 class_146628a10
#define s_144261850_33 class_1466477e0
#define s_144262480_32 class_1466477e0
#define s_144263df0_0 class_1466477e0
#define s_144263ed0_32 class_1466477e0

struct class_1465ba8e0;
struct class_1465bf370;
struct class_1466477e0;
struct s_144262d80_2;
struct s_1401ee7c0_32;
struct s_1408e4d10_0;

extern const uint8_t g_1465ba8e0[];
extern const uint8_t g_1465bf370[];
extern uint8_t g_14a945104[];

void sub_144261580(struct class_1465bf370 *a1);
void sub_1442615b0(struct class_1465bf370 *a1);
void sub_144261850(struct class_1465bf370 *a1);
void sub_144261b20(struct class_1465bf370 *a1);
void sub_144262480(struct class_1465bf370 *a1);
void sub_1442626e0(struct class_1465bf370 *a1);
void sub_144262850(struct class_1465bf370 *a1, uint8_t a2);
void sub_144262cf0(struct class_1465bf370 *a1);
void sub_144262d80(uint32_t a1, void *a2, struct s_144262d80_2 *a3);
uint128_t sub_144262df0(struct class_1465bf370 *a1);
void sub_144262ee0(struct class_1465bf370 *a1, void *a2, float a3, uint128_t a4, uint64_t a5);
void sub_144263160(struct class_1465bf370 *a1, uint128_t a2, void *a3, uint128_t a4, uint32_t a5, uint8_t a6);
void sub_144263350(uint32_t a1, void *a2, void *a3, void *a4, uint64_t a5);
__regs_t sub_1442633e0(struct class_1465bf370 *a1, uint128_t a2, void *a3, struct s_1453e9e70_0 *a4, uint64_t a5, uint64_t a6);
uint128_t sub_144263560(struct class_1465bf370 *a1);
float sub_144263780(struct class_1465bf370 *a1);
uint64_t sub_144263800(struct class_1465bf370 *a1, uint128_t a2, uint128_t a3, float a4, uint64_t a5);
int8_t sub_144263870(struct class_1465bf370 *a1);
__regs_t sub_1442639c0(struct class_1465bf370 *a1);
void sub_144263b70(struct class_1465bf370 *a1, void *a2, void *a3, void *a4);
void sub_144263df0(struct class_1466477e0 *a1, void *a2, uint8_t a3, uint32_t a4);
float sub_144263e60(struct s_144263e60_0 *a1);
float sub_144263ed0(struct class_1465bf370 *a1, float a2);

#ifdef __cplusplus
}
#endif
