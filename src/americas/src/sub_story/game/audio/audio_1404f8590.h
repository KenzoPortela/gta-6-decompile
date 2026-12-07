#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/task/ai_1406b89c0.h"
#define s_1404f8660_0 s_1400016d0_33
#define s_1404f86f0_1 s_1400016d0_33
#define s_1404f8b30_0 s_1400016d0_33
#define s_1404f90f0_1 s_1400016d0_33
#define s_1404f94d0_0 s_1400016d0_33
#define s_1404f9630_0 s_1400016d0_33
#define s_1404f86f0_32 s_140050480_35
#define s_1404f86f0_36 s_140014c20_0
#define s_1404f86f0_37 s_140068c00_35
#define s_1404f86f0_38 s_140068c00_35
#define s_1404f8c00_33 s_140188910_0
#define s_1404f8ce0_1 s_140005a50_0
#define s_1404f8ce0_32 s_1400699b0_34
#define s_1404f8ce0_34 s_1400262f0_0
#define s_1404f8ce0_35 s_140026830_32
#define s_1404f8e80_0 s_14001b020_1
#define s_1404f8ea0_34 s_14003d350_40
#define s_1404f90f0_35 s_1401025a0_16
#define s_1404f94d0_32 s_14000b810_32
#define s_1404f9630_34 s_140086830_45
#define s_1404f9630_35 s_14003d350_40
#define s_1404f9630_36 s_140118c70_0
#define s_1404f9d40_32 s_140001440_34

#define FD_SLOTS_class_14651f4c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14651f4c0_vtbl { FD_SLOTS_class_14651f4c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14651f4c0_vtbl) == 40, "");
#define FD_SLOTS_class_1465374c0 FD_SLOTS_class_146537530
struct class_1465374c0_vtbl { FD_SLOTS_class_1465374c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465374c0_vtbl) == 104, "");
#define FD_FIELDS_class_14651f4c0 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x8_8; \
            uint8_t _pad_0x9[7]; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint32_t f0x18_32; \
            uint32_t f0x1c_32; \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint32_t f0x30_32; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            uint32_t f0x4c_32; \
            uint16_t f0x50_16; \
            uint8_t f0x52_8; \
            uint8_t _pad_0x53[5]; \
            uint64_t f0x58_64;  \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[31]; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint64_t f0x88_64;  \
            uint32_t f0x90_32; \
            uint8_t _pad_0x94[12]; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint8_t _pad_0xa8[24]; \
            uint16_t f0xc0_16; \
            uint8_t _pad_0xc2[14]; \
            uint32_t f0xd0_32; \
            uint8_t _pad_0xd4[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[4]; \
            uint64_t f0x14_64; \
            uint8_t _pad1_0x1c[44]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[80]; \
            uint64_t f0xa0_64; \
            uint8_t _pad1_0xa8[40]; \
            uint64_t f0xd0_64; \
        }; \
    };
struct class_14651f4c0 { union { struct class_14651f4c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14651f4c0 
#ifdef __cplusplus
struct class_14651f4c0 * ctor(); struct class_14651f4c0 * vf0(uint32_t a2); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14651f4c0) == 216, "");
#define FD_FIELDS_class_1465374c0 FD_FIELDS_class_146537530 \
    uint8_t _pad_0x80[768]; \
    uint32_t f0x380_32; \
    uint8_t _pad_0x384[3084]; \
    uint32_t f0xf90_32; \
    uint8_t _pad_0xf94[12]; \
    union { uint32_t f0xfa0_32; float f0xfa0_f32; }; \
    uint8_t _pad_0xfa4[4]; \
    union { uint64_t f0xfa8_64; struct class_146537470 *f0xfa8_p; };
struct class_1465374c0 { union { struct class_1465374c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465374c0 
#ifdef __cplusplus
int8_t vf7(void *a2); int8_t vf8(uint64_t a2); struct class_1465374c0 * ctor(); struct class_1465374c0 * deleting_dtor(uint32_t a2); uint64_t vf9(void *a2); void dtor(); void vf10(struct s_14085b250_1 *a2, struct s_14006e3c0_1 *a3); void vf11(void *a2, struct s_14085c140_2 *a3); void vf3(struct s_140014c20_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465374c0) == 4016, "");
struct s_1404f8660_32 {
    uint8_t _pad_0x0[3505];
    uint8_t f0xdb1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8660_32) == 3506, "");
struct s_1404f8660_33 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8660_33) == 72, "");
struct s_1404f86c0_0 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[52];
    uint16_t f0xcc_16;
    uint16_t f0xce_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f86c0_0) == 208, "");
struct s_1404f86f0_33 {
    uint8_t _pad_0x0[84];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[96];
    uint32_t f0xb8_32;
    uint8_t _pad_0xbc[204];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[204];
    uint32_t f0x258_32;
    uint8_t _pad_0x25c[168];
    uint32_t f0x304_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f86f0_33) == 776, "");
struct s_1404f86f0_34 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f86f0_34) == 154, "");
struct s_1404f86f0_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[28];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f86f0_35) == 48, "");
struct s_1404f8bc0_32 {
    uint8_t _pad_0x0[1600];
    uint32_t f0x640_32;
    uint8_t _pad_0x644[4];
    uint64_t f0x648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8bc0_32) == 1616, "");
struct s_1404f8be0_32 {
    uint8_t _pad_0x0[1632];
    uint32_t f0x660_32;
    uint8_t _pad_0x664[4];
    uint64_t f0x668_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8be0_32) == 1648, "");
struct s_1404f8c00_32 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[148];
    uint32_t f0x124_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8c00_32) == 296, "");
struct s_1404f8c60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[6];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8c60_0) == 28, "");
struct s_1404f8ce0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8ce0_33) == 24, "");
struct s_1404f8ea0_32 {
    uint8_t _pad_0x0[552];
    union { uint32_t f0x228_32; float f0x228_f32; };
    uint8_t _pad_0x22c[268];
    uint64_t f0x338_64;
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8ea0_32) == 840, "");
struct s_1404f8ea0_33 {
    uint8_t _pad_0x0[584];
    union { uint32_t f0x248_32; float f0x248_f32; };
    uint8_t _pad_0x24c[1];
    uint8_t f0x24d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8ea0_33) == 590, "");
struct s_1404f8ea0_35 {
    uint8_t _pad_0x0[52];
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f8ea0_35) == 60, "");
struct s_1404f90f0_32 {
    uint8_t _pad_0x0[824];
    uint64_t f0x338_64;
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f90f0_32) == 840, "");
struct s_1404f90f0_33 {
    uint8_t _pad_0x0[580];
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[6];
    uint8_t f0x24e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f90f0_33) == 591, "");
struct s_1404f90f0_34 {
    uint8_t _pad_0x0[408];
    uint64_t f0x198_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f90f0_34) == 416, "");
struct s_1404f9630_32 {
    uint8_t _pad_0x0[592];
    uint8_t f0x250_8;
    uint8_t _pad_0x251[3];
    uint32_t f0x254_32;
    union { uint32_t f0x258_32; float f0x258_f32; };
    union { uint32_t f0x25c_32; float f0x25c_f32; };
    uint8_t _pad_0x260[216];
    uint64_t f0x338_64;
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9630_32) == 840, "");
struct s_1404f9630_33 {
    uint8_t _pad_0x0[446];
    uint8_t f0x1be_8;
    uint8_t _pad_0x1bf[1];
    uint32_t f0x1c0_32;
    uint8_t _pad_0x1c4[128];
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[4];
    uint8_t f0x24c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9630_33) == 589, "");
struct s_1404f9630_37 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9630_37) == 52, "");
struct s_1404f9630_38 {
    uint8_t _pad_0x0[364];
    union { uint32_t f0x16c_32; float f0x16c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9630_38) == 368, "");
struct s_1404f9cd0_32 {
    uint8_t _pad_0x0[3682];
    uint8_t f0xe62_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9cd0_32) == 3683, "");
struct s_1404f9d40_33 {
    uint8_t _pad_0x0[536];
    union { uint32_t f0x218_32; float f0x218_f32; };
    union { uint32_t f0x21c_32; float f0x21c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404f9d40_33) == 544, "");
#define s_1404f8c00_1 class_1463e5de0
#define s_1404f8590_0 class_14651f4c0

struct class_1465374c0;
#define s_1404f8590_0 class_14651f4c0
struct class_14651f4c0;
struct s_1400016d0_33;
struct s_1404f86c0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_1404f8c00_1 class_1463e5de0
struct class_1463e5de0;
struct s_1404f8c60_0;
struct s_140005a50_0;
struct s_14001b020_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern const uint8_t g_1461782d0[];
extern uint64_t g_1492d8140;

int32_t sub_1404f8590(struct s_1404f8590_0 *a1, uint128_t a2);
int32_t sub_1404f8660(struct s_1404f8660_0 *a1);
int8_t sub_1404f86c0(struct s_1404f86c0_0 *a1, uint16_t a2);
void sub_1404f86f0(void *a1, struct s_1404f86f0_1 *a2, uint128_t a3, void *a4);
void *sub_1404f8b10(struct s_1404f8b30_0 *a1);
uint64_t sub_1404f8b30(struct s_1404f8b30_0 *a1);
uint64_t sub_1404f8bc0(uint32_t a1);
uint64_t sub_1404f8be0(uint32_t a1);
void sub_1404f8c00(void *a1, struct s_1404f8c00_1 *a2, uint32_t a3);
void sub_1404f8c60(struct s_1404f8c60_0 *a1, void *a2, uint16_t a3);
void *sub_1404f8ce0(uint64_t a1, struct s_1404f8ce0_1 *a2);
void *sub_1404f8e70(void *a1);
struct s_1404f8e80_0 *sub_1404f8e80(struct s_1404f8e80_0 *a1);
uint128_t sub_1404f8ea0(struct s_1404f94d0_0 *a1, float a2, uint8_t a3);
void sub_1404f90f0(void *a1, struct s_1404f90f0_1 *a2, float a3, void *a4, uint8_t a5, uint32_t a6, uint64_t a7, uint64_t a8);
void *sub_1404f94d0(struct s_1404f94d0_0 *a1);
float sub_1404f9550(void *a1, float a2, float a3, uint8_t a4, uint32_t a5);
uint64_t sub_1404f9630(struct s_1404f9630_0 *a1, uint128_t a2, uint128_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
int32_t sub_1404f9cd0(uint64_t a1);
int8_t sub_1404f9d40(uint32_t a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
