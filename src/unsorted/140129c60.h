#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140129c60_1 s_1400016d0_33
#define s_140129e40_1 s_140129c60_0
#define s_140129f60_1 s_140129c60_0
#define s_14012a0d0_1 s_140129c60_0
#define s_140129df0_0 s_140129d40_0
#define s_140129e40_0 s_14006d100_32
#define s_140129e40_32 s_140001550_32
#define s_140129e40_33 s_140001550_33
#define s_140129f60_32 s_140001550_32
#define s_140129f60_34 s_140001550_33
#define s_14012a0d0_32 s_140001550_32
#define s_14012a0d0_34 s_140001550_33
#define s_14381a7a0_0 s_140129c60_0

#define FD_SLOTS_class_146559500 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559500_vtbl { FD_SLOTS_class_146559500 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559500_vtbl) == 32, "");
#define FD_FIELDS_class_146559500 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            union { uint64_t f0x10_64; struct class_146694670 *f0x10_p; }; \
            uint8_t _pad_0x18[32]; \
            uint32_t f0x38_32; \
            uint8_t _pad_0x3c[16]; \
            uint32_t f0x4c_32; \
            uint8_t _pad_0x50[64]; \
            uint64_t f0x90_64; \
            uint8_t _pad_0x98[32]; \
            uint64_t f0xb8_64; \
            uint8_t f0xc0_8; \
            uint8_t _pad_0xc1[7]; \
            uint64_t f0xc8_64;  \
            uint16_t f0xd0_16; \
            uint16_t f0xd2_16; \
            uint8_t _pad_0xd4[140]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[200]; \
            uint32_t f0xd0_32; \
        }; \
    };
struct class_146559500 { union { struct class_146559500_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559500 
#ifdef __cplusplus
struct class_146559500 * ctor(); struct class_146559500 * deleting_dtor(uint32_t a2); struct class_146559500 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559500) == 352, "");
struct s_140129c60_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[40];
    uint8_t f0x60_8;
    uint8_t f0x61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129c60_0) == 98, "");
struct s_140129c60_32 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[36];
    uint8_t f0x38_8;
    uint8_t _pad_0x39[3];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129c60_32) == 71, "");
struct s_140129d40_0 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[83];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[16];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t f0x7c_8;
    uint8_t _pad_0x7d[3];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[3];
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129d40_0) == 140, "");
struct s_140129f60_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[152];
    union { uint32_t f0xa8_32; float f0xa8_f32; };
    uint8_t _pad_0xac[68];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129f60_0) == 248, "");
struct s_140129f60_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129f60_33) == 24, "");
struct s_140129f60_35 {
    uint8_t _pad_0x0[92];
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[4];
    uint32_t f0x64_32;
    uint8_t _pad_0x68[4];
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129f60_35) == 120, "");
struct s_14012a0d0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[164];
    union { uint32_t f0xb4_32; float f0xb4_f32; };
    uint8_t _pad_0xb8[56];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012a0d0_0) == 248, "");
struct s_14012a0d0_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012a0d0_33) == 24, "");
struct s_14012a0d0_35 {
    uint8_t _pad_0x0[128];
    union { uint32_t f0x80_32; float f0x80_f32; };
    uint8_t _pad_0x84[8];
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[4];
    uint32_t f0x94_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14012a0d0_35) == 152, "");

struct s_140129c60_0;
struct s_1400016d0_33;
struct s_140129d40_0;
struct s_140129d40_0;
struct s_14006d100_32;
struct s_140129c60_0;
struct s_140129f60_0;
struct s_140129c60_0;
struct s_14012a0d0_0;
struct s_140129c60_0;
struct s_140129c60_0;

extern uint8_t g_1492e1118[];
extern uint32_t g_1492e1120;
extern uint64_t g_1492e1124;
extern uint32_t g_1492e1128;
extern uint8_t g_1492e112c[];
extern v128_t g_1492e1139;
extern uint8_t g_1492e114c;
extern uint8_t g_1492e1150;
extern uint32_t g_1492e1154;
extern uint64_t g_1492e3158;
extern uint32_t g_1492e32b8;
extern uint32_t g_149e2fea0;

void sub_140129c60(struct s_140129c60_0 *a1, struct s_140129c60_1 *a2);
void sub_140129d40(struct s_140129d40_0 *a1, struct s_14381a7a0_0 *a2);
int8_t sub_140129df0(struct s_140129df0_0 *a1);
void sub_140129e40(struct s_140129e40_0 *a1, struct s_140129e40_1 *a2);
void sub_140129f60(struct s_140129f60_0 *a1, struct s_140129f60_1 *a2);
void sub_14012a0d0(struct s_14012a0d0_0 *a1, struct s_14012a0d0_1 *a2);

#ifdef __cplusplus
}
#endif
