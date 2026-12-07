#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_145a69970.h"
#define s_1416c5500_0 s_140b5f6e0_0
#define s_1416c5600_0 s_140b5f6e0_0
#define s_1416c53c0_0 s_140bf2610_0
#define s_1416c5240_0 s_1416c45e0_0
#define s_1416c45e0_32 s_1401cb630_33
#define s_1416c45e0_33 s_140003340_34
#define s_1416c4e80_1 s_1401cbc20_1
#define s_1416c5410_32 s_140001440_32
#define s_1416c5410_34 s_140001440_32

#define FD_SLOTS_class_146627cd0 FD_SLOTS_class_146627cb0
struct class_146627cd0_vtbl { FD_SLOTS_class_146627cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146627cd0_vtbl) == 24, "");
#define FD_SLOTS_class_146627cf0 FD_SLOTS_class_146627cb0
struct class_146627cf0_vtbl { FD_SLOTS_class_146627cf0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146627cf0_vtbl) == 24, "");
#define FD_FIELDS_class_146627cd0 FD_FIELDS_class_146627cb0 \
    uint8_t _pad_0xb1[291]; \
    uint32_t f0x1d4_32; \
    uint32_t f0x1d8_32; \
    uint16_t f0x1dc_16; \
    uint8_t _pad_0x1de[6]; \
    uint32_t f0x1e4_32; \
    uint32_t f0x1e8_32; \
    uint16_t f0x1ec_16; \
    uint8_t _pad_0x1ee[2]; \
    uint32_t f0x1f0_32; \
    uint32_t f0x1f4_32; \
    uint64_t f0x1f8_64;  \
    union { uint32_t f0x200_32; float f0x200_f32; }; \
    union { uint32_t f0x204_32; float f0x204_f32; }; \
    union { uint32_t f0x208_32; float f0x208_f32; }; \
    union { uint32_t f0x20c_32; float f0x20c_f32; }; \
    uint32_t f0x210_32; \
    union { uint32_t f0x214_32; float f0x214_f32; }; \
    union { uint32_t f0x218_32; float f0x218_f32; }; \
    union { uint32_t f0x21c_32; float f0x21c_f32; }; \
    uint32_t f0x220_32; \
    uint8_t _pad_0x224[8]; \
    union { uint32_t f0x22c_32; float f0x22c_f32; }; \
    uint8_t _pad_0x230[16]; \
    uint64_t f0x240_64;  \
    uint32_t f0x248_32; \
    uint32_t f0x24c_32; \
    uint64_t f0x250_64;  \
    uint32_t f0x258_32; \
    uint32_t f0x25c_32;
struct class_146627cd0 { union { struct class_146627cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146627cd0 
#ifdef __cplusplus
struct class_146627cd0 * ctor(); struct class_146627cd0 * deleting_dtor(uint32_t a2); void dtor(); void vf1(); void vf2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146627cd0) == 608, "");
#define FD_FIELDS_class_146627cf0 FD_FIELDS_class_146627cb0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0xb1[7]; \
            uint64_t f0xb8_64;  \
            uint32_t f0xc0_32; \
            uint32_t f0xc4_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0xb1[15]; \
            uint64_t f0xc0_64; \
        }; \
    };
struct class_146627cf0 { union { struct class_146627cf0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146627cf0 
#ifdef __cplusplus
struct class_146627cf0 * ctor(); struct class_146627cf0 * deleting_dtor(uint32_t a2); uint64_t vf2(); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146627cf0) == 200, "");
struct s_1416c45e0_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
    union { uint64_t f0xf0_64; double f0xf0_f64; };
    union { uint64_t f0xf8_64; double f0xf8_f64; };
    uint8_t _pad_0x100[8];
    union { uint64_t f0x108_64; double f0x108_f64; };
    union { uint64_t f0x110_64; double f0x110_f64; };
    union { uint64_t f0x118_64; double f0x118_f64; };
    union { uint64_t f0x120_64; double f0x120_f64; };
    union { uint64_t f0x128_64; double f0x128_f64; };
    uint8_t _pad_0x130[4];
    uint32_t f0x134_32;
    uint8_t _pad_0x138[20];
    uint32_t f0x14c_32;
    uint8_t _pad_0x150[16];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[8];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[4];
    uint32_t f0x17c_32;
    uint64_t f0x180_64;
    uint8_t _pad_0x188[36];
    uint32_t f0x1ac_32;
    uint32_t f0x1b0_32;
    uint32_t f0x1b4_32;
    uint8_t f0x1b8_8;
    uint8_t f0x1b9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c45e0_0) == 442, "");
struct s_1416c4bf0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[116];
    union { uint64_t f0x90_64; double f0x90_f64; };
    union { uint64_t f0x98_64; double f0x98_f64; };
    union { uint64_t f0xa0_64; double f0xa0_f64; };
    union { uint64_t f0xa8_64; double f0xa8_f64; };
    uint8_t f0xb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4bf0_0) == 177, "");
struct s_1416c4e80_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4e80_0) == 25, "");
struct s_1416c4ec0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[4];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t f0xc_8;
            uint8_t f0xd_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[4];
            uint64_t f0x4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c4ec0_1) == 14, "");
struct s_1416c5240_32 {
    uint8_t _pad_0x0[9660];
    uint32_t f0x25bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c5240_32) == 9664, "");
struct s_1416c5240_33 {
    uint8_t _pad_0x0[616];
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[12084];
    uint32_t f0x31a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c5240_33) == 12708, "");
struct s_1416c5410_33 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[2180];
    uint64_t f0x898_64;
    uint8_t _pad_0x8a0[72];
    uint64_t f0x8e8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c5410_33) == 2288, "");
struct s_1416c55e0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c55e0_0) == 14, "");
struct s_1416c5920_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint16_t f0xc_16;
            uint16_t f0xe_16;
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[2];
            uint16_t f0x1a_16;
            uint16_t f0x1c_16;
            uint8_t _pad_0x1e[2];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint16_t f0x30_16;
            uint16_t f0x32_16;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint16_t f0x46_16;
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t _pad_0x50[4];
            union { uint32_t f0x54_32; float f0x54_f32; };
            union { uint32_t f0x58_32; float f0x58_f32; };
            uint32_t f0x5c_32;
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint32_t f0x68_32;
            union { uint32_t f0x6c_32; float f0x6c_f32; };
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint8_t _pad_0x80[8];
            uint32_t f0x88_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint64_t f0x54_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c5920_32) == 140, "");
struct s_1416c5ed0_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416c5ed0_1) == 14, "");
#define s_1416c5920_0 class_146627cd0

struct class_146627cd0;
struct class_146627cf0;
struct class_146627e80;
struct s_1416c45e0_0;
struct s_1416c4bf0_0;
struct s_1416c4e80_0;
struct s_1401cbc20_1;
struct s_1416c4ec0_1;
struct s_1416c45e0_0;
struct s_140bf2610_0;
struct s_140b5f6e0_0;
struct s_1416c55e0_0;
struct s_140b5f6e0_0;
struct s_1416c5ed0_1;

extern const uint8_t g_146768d98[];

int8_t sub_1416c45e0(struct s_1416c45e0_0 *a1, uint64_t a2, uint128_t a3);
void sub_1416c4bf0(struct s_1416c4bf0_0 *a1, uint128_t a2, float a3);
void *sub_1416c4e80(struct s_1416c4e80_0 *a1, struct s_1416c4e80_1 *a2);
__regs_t sub_1416c4ec0(uint128_t a1, struct s_1416c4ec0_1 *a2);
void sub_1416c5240(struct s_1416c5240_0 *a1);
uint64_t sub_1416c53a0(void *a1);
double sub_1416c53c0(struct s_1416c53c0_0 *a1, double a2);
uint128_t sub_1416c5410(void);
void sub_1416c5500(struct s_1416c5500_0 *a1);
void sub_1416c55e0(struct s_1416c55e0_0 *a1);
void sub_1416c5600(struct s_1416c5600_0 *a1, float a2);
void sub_1416c5920(struct class_146627cd0 *a1);
void sub_1416c5ed0(float a1, struct s_1416c5ed0_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5, uint32_t a6, uint32_t a7, uint32_t a8);

#ifdef __cplusplus
}
#endif
