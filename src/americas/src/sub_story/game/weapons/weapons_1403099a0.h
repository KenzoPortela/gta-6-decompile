#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_140309be0_0 s_140007f80_0
#define s_140309c90_0 s_140007f80_0
#define s_140309de0_0 s_140007f80_0
#define s_140309e30_0 s_140007f80_0
#define s_1403099a0_35 s_14014bcc0_33
#define s_1403099a0_34 s_140095400_0
#define s_140309c90_32 s_140309be0_32
#define s_140309de0_32 s_140309be0_32
#define s_140309ed0_0 s_140309be0_32
#define s_140309c60_0 s_140164480_33
#define s_140309f80_1 s_140050480_35
#define s_140309f90_0 s_1401bc110_34
#define s_140309f90_32 s_140001440_32
#define s_14030a040_1 s_140007b80_0
#define s_14030a040_33 s_140007210_32
#define s_14030a130_32 s_140001550_32
#define s_1442386e0_0 s_140003340_34

#define FD_SLOTS_class_1465be110 FD_SLOTS_class_1466c7160 \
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
struct class_1465be110_vtbl { FD_SLOTS_class_1465be110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465be110_vtbl) == 112, "");
#define FD_SLOTS_class_146647b80 FD_SLOTS_class_146647b40
struct class_146647b80_vtbl { FD_SLOTS_class_146647b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146647b80_vtbl) == 32, "");
#define FD_FIELDS_class_1465be110 FD_FIELDS_class_1466c7160
struct class_1465be110 { union { struct class_1465be110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465be110 
#ifdef __cplusplus
struct class_1465be110 * ctor(struct class_146647b80 *a2); struct class_1465be110 * deleting_dtor_2(uint32_t a2); void deleting_dtor(); void vf5(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465be110) == 1640, "");
#define FD_FIELDS_class_146647b80 FD_FIELDS_class_146647b40 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x10_64;  \
            uint64_t f0x18_64;  \
            uint16_t f0x20_16; \
            uint16_t f0x22_16; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            uint8_t f0x30_8; \
            uint8_t _pad_0x31[7]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x10[16]; \
            uint32_t f0x20_32; \
        }; \
    };
struct class_146647b80 { union { struct class_146647b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146647b80 
#ifdef __cplusplus
struct class_1465b9380 * vf1(); struct class_146647b80 * ctor(); struct class_146647b80 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146647b80) == 56, "");
struct s_1403099a0_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403099a0_33) == 16, "");
struct s_140309be0_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t _pad_0x1a[2];
            uint32_t f0x1c_32;
            uint8_t f0x20_8;
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t f0x23_8;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint8_t f0x30_8;
            uint8_t _pad_0x31[7];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint8_t f0x40_8;
            uint8_t _pad_0x41[3];
            uint32_t f0x44_32;
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[4];
            uint8_t f0x50_8;
            uint8_t _pad_0x51[3];
            uint8_t f0x54_8;
            uint8_t _pad_0x55[11];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[3];
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint8_t f0x6c_8;
            uint8_t f0x6d_8;
            uint8_t _pad_0x6e[6];
            union { uint32_t f0x74_32; float f0x74_f32; };
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint8_t f0x80_8;
            uint8_t _pad_0x81[15];
            uint8_t f0x90_8;
            uint8_t _pad_0x91[15];
            uint8_t f0xa0_8;
            uint8_t _pad_0xa1[31];
            union { uint32_t f0xc0_32; float f0xc0_f32; };
            uint8_t _pad_0xc4[48];
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            uint8_t _pad_0xf8[4];
            uint32_t f0xfc_32;
            uint8_t _pad_0x100[24];
            uint8_t f0x118_8;
            uint8_t _pad_0x119[111];
            uint8_t f0x188_8;
            uint8_t _pad_0x189[63];
            uint32_t f0x1c8_32;
            uint8_t _pad_0x1cc[16];
            uint32_t f0x1dc_32;
            uint64_t f0x1e0_64;
            uint8_t _pad_0x1e8[180];
            uint8_t f0x29c_8;
            uint8_t _pad_0x29d[2286];
            uint8_t f0xb8b_8;
            uint8_t _pad_0xb8c[140];
            uint8_t f0xc18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
            uint32_t f0x18_32;
            uint8_t _pad1_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint8_t _pad1_0x28[8];
            uint32_t f0x30_32;
            uint8_t _pad1_0x34[4];
            uint64_t f0x38_64;
            uint8_t _pad1_0x40[32];
            uint32_t f0x60_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[24];
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint8_t _pad2_0x28[8];
            uint64_t f0x30_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309be0_32) == 3097, "");
struct s_140309c90_33 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309c90_33) == 60, "");
struct s_140309e30_32 {
    uint8_t _pad_0x0[580];
    uint32_t f0x244_32;
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309e30_32) == 592, "");
struct s_140309ee0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[16];
    union { uint32_t f0x60_32; float f0x60_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309ee0_0) == 100, "");
struct s_140309ee0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[20];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[27];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[3];
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[68];
    uint32_t f0x90_32;
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309ee0_32) == 152, "");
struct s_140309f90_33 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140309f90_33) == 25, "");
struct s_14030a130_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a130_0) == 16, "");
struct s_14030a330_0 {
    uint8_t _pad_0x0[120];
    union { uint32_t f0x78_32; float f0x78_f32; };
    union { uint32_t f0x7c_32; float f0x7c_f32; };
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    union { uint32_t f0x88_32; float f0x88_f32; };
    union { uint32_t f0x8c_32; float f0x8c_f32; };
    uint8_t _pad_0x90[4];
    union { uint32_t f0x94_32; float f0x94_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14030a330_0) == 152, "");
#define s_1403099a0_0 class_1465be110
#define s_14030a040_0 class_1465be110
#define s_1403099a0_32 class_146647b80
#define s_140309bc0_0 class_146647b80
#define s_14030a040_32 class_146647b80

struct class_1465be110;
#define s_140309bc0_0 class_146647b80
struct class_146647b80;
struct s_140007f80_0;
struct s_140164480_33;
struct s_140007f80_0;
struct s_140007f80_0;
struct s_140007f80_0;
struct s_140309be0_32;
struct s_140309ee0_0;
struct s_140050480_35;
struct s_1401bc110_34;
struct s_140007b80_0;
struct s_14030a130_0;
struct s_14030a330_0;
struct s_140003340_34;

extern uint8_t g_14a9450db;
extern uint8_t g_14a958364[];
extern uint8_t g_14ab83d30;

void sub_1403099a0(struct class_1465be110 *a1);
int8_t sub_140309bc0(struct s_140309bc0_0 *a1);
void sub_140309be0(struct s_140309be0_0 *a1);
int32_t sub_140309c60(struct s_140309c60_0 *a1);
int8_t sub_140309c70(void);
int32_t sub_140309c80(struct s_1442386e0_0 *a1);
uint64_t sub_140309c90(struct s_140309c90_0 *a1);
void sub_140309de0(struct s_140309de0_0 *a1);
void *sub_140309e30(struct s_140309e30_0 *a1);
void sub_140309ed0(struct s_140309ed0_0 *a1, uint64_t a2, void *a3);
uint64_t sub_140309ee0(struct s_140309ee0_0 *a1);
float class_1466484f0__vf18(uint64_t a1, struct s_140309f80_1 *a2);
uint64_t sub_140309f90(struct s_140309f90_0 *a1, void *a2, uint128_t a3, uint128_t a4);
void sub_14030a040(struct class_1465be110 *a1, struct s_14030a040_1 *a2);
uint64_t sub_14030a0f0(uint32_t a1, void *a2, uint64_t a3);
uint64_t sub_14030a120(void *a1);
uint64_t sub_14030a130(struct s_14030a130_0 *a1, void *a2, uint64_t a3);
uint64_t sub_14030a170(void *a1);
void *sub_14030a1e0(uint64_t a1, void *a2, uint64_t a3);
void sub_14030a330(struct s_14030a330_0 *a1, void *a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
