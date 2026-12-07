#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/streaming/streaming_14025daf0.h"
#define s_14028caa0_0 s_1400016d0_33
#define s_14028cb50_0 s_1400016d0_33
#define s_14028e4e0_1 s_1400016d0_33
#define s_14028e5a0_0 s_1400016d0_33
#define s_14028e6e0_0 s_1400016d0_33
#define s_14028ed00_0 s_1400016d0_33
#define s_14028f4f0_0 s_1400016d0_33
#define s_1402911d0_1 s_1400016d0_33
#define s_14028caa0_32 s_14002cd70_0
#define s_1402910a0_0 s_14006d010_1
#define s_14028caa0_34 s_1402713e0_1
#define s_14028caa0_35 s_1400778c0_32
#define s_14028cb50_33 s_1400535c0_34
#define s_14028cb50_35 s_14000b5b0_33
#define s_14028e6e0_32 s_14003bf10_33
#define s_14028ed90_32 s_1400095e0_35
#define s_14028f4f0_34 s_140231120_60
#define s_14028f4f0_35 s_140271470_45
#define s_14028f4f0_36 s_140005030_32
#define s_14505a210_0 s_1402f8ab0_0
#define s_1402f8ab0_0 s_140001440_32

#define FD_SLOTS_class_1466cd020 FD_SLOTS_class_1466cd890
struct class_1466cd020_vtbl { FD_SLOTS_class_1466cd020 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd020_vtbl) == 136, "");
#define FD_FIELDS_class_1466cd020 FD_FIELDS_class_1466cd890 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x2c[4]; \
            uint8_t f0x30_8; \
            uint8_t f0x31_8; \
            uint8_t _pad_0x32[2]; \
            union { uint32_t f0x34_32; float f0x34_f32; }; \
            union { uint32_t f0x38_32; float f0x38_f32; }; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            union { uint32_t f0x40_32; float f0x40_f32; }; \
            uint8_t _pad_0x44[4]; \
            union { uint32_t f0x48_32; float f0x48_f32; }; \
            union { uint32_t f0x4c_32; float f0x4c_f32; }; \
            uint32_t f0x50_32; \
            union { uint32_t f0x54_32; float f0x54_f32; }; \
            union { uint32_t f0x58_32; float f0x58_f32; }; \
            union { uint32_t f0x5c_32; float f0x5c_f32; }; \
            uint32_t f0x60_32; \
            uint16_t f0x64_16; \
            uint8_t _pad_0x66[18]; \
            uint32_t f0x78_32; \
            uint64_t f0x7c_64; \
            uint64_t f0x84_64; \
            uint8_t _pad_0x8c[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x2c[28]; \
            uint64_t f0x48_64; \
            uint8_t _pad1_0x50[4]; \
            uint64_t f0x54_64; \
            uint8_t _pad1_0x5c[36]; \
            uint32_t f0x80_32; \
        }; \
    };
struct class_1466cd020 { union { struct class_1466cd020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cd020 
#ifdef __cplusplus
struct class_1466cd020 * ctor(struct s_1400016d0_33 *a2); struct class_1466cd020 * deleting_dtor(uint32_t a2); uint64_t vf3(); void * vf4(); void vf11(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cd020) == 144, "");
struct s_14028caa0_33 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[8356];
    uint32_t f0x27ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028caa0_33) == 10160, "");
struct s_14028cb50_32 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[148];
    uint64_t f0x1c8_64;
    uint8_t _pad_0x1d0[1328];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[2032];
    uint8_t f0xef8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028cb50_32) == 3833, "");
struct s_14028e4e0_32 {
    uint8_t _pad_0x0[3688];
    union { uint32_t f0xe68_32; float f0xe68_f32; };
    union { uint32_t f0xe6c_32; float f0xe6c_f32; };
    union { uint32_t f0xe70_32; float f0xe70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028e4e0_32) == 3700, "");
struct s_14028e630_0 {
    uint8_t _pad_0x0[3816];
    uint32_t f0xee8_32;
    uint32_t f0xeec_32;
    uint32_t f0xef0_32;
    uint32_t f0xef4_32;
    uint8_t _pad_0xef8[432];
    uint32_t f0x10a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028e630_0) == 4268, "");
struct s_14028e6b0_0 {
    uint8_t _pad_0x0[3816];
    uint32_t f0xee8_32;
    uint8_t _pad_0xeec[444];
    uint32_t f0x10a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028e6b0_0) == 4268, "");
struct s_14028e6e0_33 {
    uint8_t _pad_0x0[1120];
    uint32_t f0x460_32;
    uint32_t f0x464_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028e6e0_33) == 1128, "");
struct s_14028e6e0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028e6e0_34) == 64, "");
struct s_14028e9d0_0 {
    uint8_t _pad_0x0[312];
    uint32_t f0x138_32;
    uint8_t _pad_0x13c[132];
    uint16_t f0x1c0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028e9d0_0) == 450, "");
struct s_14028ead0_1 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    uint64_t f0x8_64;
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028ead0_1) == 32, "");
struct s_14028eb30_1 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028eb30_1) == 32, "");
struct s_14028edd0_0 {
    uint8_t _pad_0x0[88];
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[20];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[38];
    uint8_t f0x9e_8;
    uint8_t _pad_0x9f[89];
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[20];
    uint32_t f0x110_32;
    uint32_t f0x114_32;
    uint8_t _pad_0x118[38];
    uint8_t f0x13e_8;
    uint8_t _pad_0x13f[89];
    uint32_t f0x198_32;
    uint8_t _pad_0x19c[66];
    uint8_t f0x1de_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028edd0_0) == 479, "");
struct s_14028edd0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            union { uint32_t f0x90_32; float f0x90_f32; };
            uint32_t f0x94_32;
            uint8_t _pad_0x98[8];
            uint8_t f0xa0_8;
            uint8_t f0xa1_8;
            uint8_t f0xa2_8;
            uint8_t f0xa3_8;
            uint8_t f0xa4_8;
            uint8_t f0xa5_8;
            uint8_t _pad_0xa6[2];
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[144];
            uint64_t f0x90_64;
            uint8_t _pad1_0x98[16];
            uint64_t f0xa8_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028edd0_32) == 176, "");
struct s_14028f4f0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[1768];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028f4f0_32) == 1800, "");
struct s_14028f4f0_33 {
    uint8_t _pad_0x0[144];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[1328];
    uint8_t f0x5c8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14028f4f0_33) == 1481, "");
#define s_14028cb50_34 class_1466cd020

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14028e630_0;
struct s_14028e6b0_0;
struct s_1400016d0_33;
struct s_14028e9d0_0;
struct s_14028ead0_1;
struct s_14028eb30_1;
struct s_1400016d0_33;
struct s_14028edd0_0;
struct s_1400016d0_33;
struct s_14006d010_1;
struct s_1400016d0_33;
struct s_140001440_32;

extern const uint8_t g_146472460[];

void sub_14028caa0(struct s_14028caa0_0 *a1, void *a2, uint128_t a3, uint8_t a4);
void sub_14028cb50(struct s_14028cb50_0 *a1, void *a2);
float sub_14028e4a0(struct s_14505a210_0 *a1, struct s_14028e4e0_1 *a2, uint8_t a3);
float sub_14028e4e0(struct s_14505a210_0 *a1, struct s_14028e4e0_1 *a2);
float sub_14028e5a0(struct s_14028e5a0_0 *a1, float a2);
void sub_14028e630(struct s_14028e630_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_14028e6b0(struct s_14028e6b0_0 *a1);
float sub_14028e6e0(struct s_14028e6e0_0 *a1, uint8_t a2);
uint128_t sub_14028e9d0(struct s_14028e9d0_0 *a1, float a2, uint64_t a3);
float sub_14028ead0(float a1, struct s_14028ead0_1 *a2);
float sub_14028eb30(float a1, struct s_14028eb30_1 *a2);
void sub_14028eb60(void *a1, void *a2, void *a3, void *a4);
void sub_14028ed00(struct s_14028ed00_0 *a1, int32_t a2, uint64_t a3);
uint64_t sub_14028ed90(uint16_t a1, uint32_t a2);
void sub_14028edd0(struct s_14028edd0_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);
int8_t sub_14028f450(void *a1, void *a2);
void sub_14028f4a0(uint8_t a1, uint8_t a2, void *a3);
void sub_14028f4f0(struct s_14028f4f0_0 *a1, void *a2, uint128_t a3);
void sub_140291040(void *a1, uint128_t a2);
float sub_1402910a0(struct s_1402910a0_0 *a1);
void sub_140291100(void *a1, void *a2, void *a3);
void sub_1402911d0(void *a1, struct s_1402911d0_1 *a2, void *a3, void *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
