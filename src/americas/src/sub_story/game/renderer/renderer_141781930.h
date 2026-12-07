#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141781930_33 s_1400016d0_33
#define s_141781c30_1 s_1400016d0_33
#define s_141781e30_1 s_1400016d0_33
#define s_141781f50_1 s_1400016d0_33
#define s_1417820d0_1 s_1400016d0_33
#define s_141782460_1 s_1400016d0_33
#define s_141782610_0 s_1400016d0_33
#define s_141782a10_32 s_1400016d0_33
#define s_141782bf0_1 s_1400016d0_33
#define s_141783000_1 s_1400016d0_33
#define s_141783000_34 s_1400016d0_33
#define s_141783000_37 s_1400016d0_33
#define s_141783a20_1 s_1400016d0_33
#define s_141783a20_34 s_140589690_0
#define s_141781e10_0 s_1406d1780_2
#define s_141781da0_32 s_1406d1780_3
#define s_141781930_32 s_140001550_32
#define s_141781930_34 s_140003a10_33
#define s_141781930_35 s_140046740_34
#define s_141781eb0_32 s_14025d7f0_34
#define s_141781f50_34 s_140001440_32
#define s_141782060_32 s_14002e3c0_35
#define s_141782080_32 s_140596da0_47
#define s_1417821e0_32 s_140001550_32
#define s_1417821e0_33 s_140003a10_33
#define s_1417821e0_34 s_1407e1870_34
#define s_1417821e0_35 s_140014c20_0
#define s_141782460_32 s_140001550_32
#define s_141782460_35 s_140003a10_33
#define s_141782800_32 s_140050480_35
#define s_141782840_1 s_14000a690_32
#define s_141782840_2 s_14005c700_37
#define s_141782bf0_34 s_140002320_36
#define s_141782bf0_35 s_140001440_32
#define s_141783000_33 s_14025d7f0_36
#define s_141783000_36 s_1400682f0_33
#define s_141783000_38 s_140218480_32
#define s_141783000_40 s_140e94a20_35
#define s_141783a20_32 s_140088aa0_34
#define s_141783a20_33 s_140e80030_32
#define s_140520fa0_0 s_1400016d0_33
#define s_140e9aa80_0 s_1400016d0_33

#define FD_SLOTS_class_1465435d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465435d0_vtbl { FD_SLOTS_class_1465435d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465435d0_vtbl) == 32, "");
#define FD_FIELDS_class_1465435d0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint32_t f0x10_32; \
            uint32_t f0x14_32; \
            uint8_t _pad_0x18[8]; \
            uint64_t f0x20_64; \
            uint8_t f0x28_8; \
            uint8_t _pad_0x29[3]; \
            uint32_t f0x2c_32; \
            uint8_t _pad_0x30[4]; \
            uint32_t f0x34_32; \
            uint8_t _pad_0x38[4]; \
            uint32_t f0x3c_32; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
            uint8_t f0x48_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[28]; \
            union { uint32_t f0x24_32; float f0x24_f32; }; \
            uint8_t _pad1_0x28[4]; \
            uint64_t f0x2c_64; \
        }; \
    };
struct class_1465435d0 { union { struct class_1465435d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465435d0 
#ifdef __cplusplus
struct class_1465435d0 * ctor(); struct class_1465435d0 * vf0(uint32_t a2); uint64_t sub_141ac7650(); uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465435d0) == 73, "");
struct s_141781c30_32 {
    uint8_t _pad_0x0[1768];
    uint16_t f0x6e8_16;
    uint8_t _pad_0x6ea[22];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141781c30_32) == 1800, "");
struct s_141781c30_33 {
    uint8_t _pad_0x0[5620];
    uint16_t f0x15f4_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141781c30_33) == 5622, "");
struct s_141781f50_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[616];
    uint64_t f0x270_64;
    uint8_t _pad_0x278[60];
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141781f50_33) == 693, "");
struct s_141782060_33 {
    uint8_t _pad_0x0[1228];
    uint16_t f0x4cc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782060_33) == 1230, "");
struct s_1417820d0_32 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[2464];
    uint32_t f0x10a8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417820d0_32) == 4268, "");
struct s_1417820d0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[5928];
    uint8_t f0x1730_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1417820d0_33) == 5937, "");
struct s_141782460_16 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782460_16) == 1800, "");
struct s_141782460_33 {
    uint8_t _pad_0x0[1792];
    uint64_t f0x700_64;
    uint8_t _pad_0x708[3820];
    uint32_t f0x15f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782460_33) == 5624, "");
struct s_141782460_34 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[5611];
    uint32_t f0x15f4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782460_34) == 5624, "");
struct s_141782610_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint16_t f0x10_16;
    uint8_t _pad_0x12[2];
    uint16_t f0x14_16;
    uint8_t _pad_0x16[670];
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782610_32) == 693, "");
struct s_141782840_32 {
    uint8_t _pad_0x0[3425];
    uint8_t f0xd61_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782840_32) == 3426, "");
struct s_141782bf0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[684];
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782bf0_32) == 693, "");
struct s_141782bf0_33 {
    uint8_t _pad_0x0[15876];
    uint32_t f0x3e04_32;
    uint8_t _pad_0x3e08[173];
    uint8_t f0x3eb5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782bf0_33) == 16054, "");
struct s_141782fc0_32 {
    uint8_t _pad_0x0[828];
    uint32_t f0x33c_32;
    uint8_t _pad_0x340[1033];
    uint8_t f0x749_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141782fc0_32) == 1866, "");
struct s_141783000_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[56];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t _pad_0x44[8];
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[512];
    uint64_t f0x250_64;
    uint8_t _pad_0x258[12];
    uint32_t f0x264_32;
    uint32_t f0x268_32;
    uint8_t _pad_0x26c[12];
    uint64_t f0x278_64;
    uint8_t _pad_0x280[48];
    union { uint32_t f0x2b0_32; float f0x2b0_f32; };
    uint8_t f0x2b4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141783000_35) == 693, "");
struct s_141783000_39 {
    uint8_t _pad_0x0[1976];
    union { uint32_t f0x7b8_32; float f0x7b8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141783000_39) == 1980, "");
#define s_141782800_0 class_1463ca1c0
#define s_141783000_32 class_1463e5de0
#define s_141781f50_32 class_1465435d0
#define s_141782f90_0 class_1465435d0
#define s_141781bf0_0 class_1466c03b0
#define s_141781c30_0 class_1466c03b0
#define s_141781da0_0 class_1466c03b0
#define s_141781e30_0 class_1466c03b0
#define s_141781eb0_0 class_1466c03b0
#define s_141781f50_0 class_1466c03b0
#define s_1417820d0_0 class_1466c03b0
#define s_1417821e0_0 class_1466c03b0
#define s_141782320_0 class_1466c03b0
#define s_141782460_0 class_1466c03b0
#define s_1417825f0_0 class_1466c03b0
#define s_141782a10_0 class_1466c03b0
#define s_141782bf0_0 class_1466c03b0
#define s_141783000_0 class_1466c03b0
#define s_141783970_0 class_1466c03b0
#define s_141783a20_0 class_1466c03b0

struct class_1463cd450;
struct class_1466c03b0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1406d1780_2;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_14000a690_32;
struct s_14005c700_37;
struct s_1400016d0_33;
#define s_141782f90_0 class_1465435d0
struct class_1465435d0;
struct s_1400016d0_33;
struct s_1400016d0_33;

int8_t sub_141781bf0(struct class_1466c03b0 *a1);
void sub_141781c30(struct class_1466c03b0 *a1, struct s_141781c30_1 *a2);
void sub_141781da0(struct class_1466c03b0 *a1, struct s_140e9aa80_0 *a2);
int8_t sub_141781e10(struct s_141781e10_0 *a1, uint16_t a2);
void sub_141781e30(struct class_1466c03b0 *a1, struct s_141781e30_1 *a2);
void sub_141781eb0(struct class_1466c03b0 *a1, void *a2);
void sub_141781f50(struct class_1466c03b0 *a1, struct s_141781f50_1 *a2);
int8_t sub_141782060(uint64_t a1);
void *sub_141782080(uint32_t a1);
void sub_1417820d0(struct class_1466c03b0 *a1, struct s_1417820d0_1 *a2, void *a3);
void sub_1417821e0(struct class_1466c03b0 *a1, struct s_140520fa0_0 *a2);
void sub_141782320(struct class_1466c03b0 *a1);
void sub_141782460(struct class_1466c03b0 *a1, struct s_141782460_1 *a2);
void sub_1417825f0(struct class_1466c03b0 *a1);
uint64_t sub_141782610(struct s_141782610_0 *a1, float a2);
void sub_141782800(struct class_1466c03b0 *a1, uint32_t a2);
void sub_141782a10(struct class_1466c03b0 *a1, void *a2);
void sub_141782bf0(struct class_1466c03b0 *a1, struct s_141782bf0_1 *a2, uint128_t a3);
int8_t sub_141782f90(struct s_141782f90_0 *a1, uint32_t a2);
int8_t sub_141782fc0(uint64_t a1, uint32_t a2);
void sub_141783000(struct class_1466c03b0 *a1, struct s_141783000_1 *a2, void *a3);
void sub_141783970(struct class_1466c03b0 *a1, struct s_141783a20_1 *a2);
int32_t sub_141783a20(struct class_1466c03b0 *a1, struct s_141783a20_1 *a2);

#ifdef __cplusplus
}
#endif
