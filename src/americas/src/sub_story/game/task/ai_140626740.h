#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1402d6680.h"
#include "americas/src/sub_story/game/renderer/renderer_14093bc40.h"
#define s_140626740_33 s_1400016d0_33
#define s_1406267c0_32 s_1400016d0_33
#define s_140626aa0_1 s_1400016d0_33
#define s_140627050_0 s_1400016d0_33
#define s_1406271e0_0 s_1400016d0_33
#define s_140627580_0 s_1400016d0_33
#define s_140627870_0 s_1400016d0_33
#define s_140627a90_0 s_1400016d0_33
#define s_140627c50_0 s_1400016d0_33
#define s_1406283a0_0 s_1400016d0_33
#define s_140626aa0_32 s_14014bcc0_33
#define s_140627760_33 s_14031ff90_0
#define s_1406282b0_34 s_14031ff90_0
#define s_140626aa0_2 s_140626740_32
#define s_1406268c0_33 s_140001440_32
#define s_1406268c0_34 s_1401eac70_34
#define s_1406268c0_36 s_1400535c0_34
#define s_1406268c0_37 s_1400535c0_34
#define s_140627050_32 s_140568bc0_32
#define s_140627050_34 s_140293fa0_33
#define s_140627050_38 s_140293fa0_33
#define s_1406271e0_33 s_1401ea970_33
#define s_140627530_32 s_140003340_34
#define s_140627580_33 s_1401eaa10_33
#define s_140627760_32 s_140210970_33
#define s_140627760_34 s_14012f060_32
#define s_140627760_35 s_1400f9c40_32
#define s_140627870_32 s_140001550_32
#define s_140627870_35 s_140003a10_33
#define s_140627870_36 s_140003fc0_33
#define s_140627870_37 s_1400095a0_32
#define s_140627b70_34 s_140057c80_38
#define s_140627c20_32 s_14005c700_43
#define s_140627c50_33 s_140141810_42
#define s_140627ca0_0 s_14018d010_32
#define s_140627d10_0 s_140627cb0_0
#define s_1406280e0_0 s_140627cb0_0
#define s_1406282b0_0 s_140627cb0_0
#define s_140627cb0_32 s_140001440_32
#define s_140627d10_1 s_140627cb0_32
#define s_140627d10_32 s_140007210_32
#define s_140627d10_33 s_140001440_32
#define s_140627d10_35 s_140014c20_0
#define s_140628070_32 s_140001440_32
#define s_1406280e0_32 s_140001440_32
#define s_1406280e0_33 s_140210970_33
#define s_1406282b0_32 s_140001440_32
#define s_1406282b0_33 s_140210970_33
#define s_1406283a0_34 s_140141810_42
#define s_1406283a0_35 s_140534fa0_44
#define s_1417b34a0_0 s_1400016d0_33

#define FD_SLOTS_class_1465cec30 FD_SLOTS_class_14647b600
struct class_1465cec30_vtbl { FD_SLOTS_class_1465cec30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cec30_vtbl) == 56, "");
#define FD_SLOTS_class_1465cedc0 FD_SLOTS_class_1465cf230
struct class_1465cedc0_vtbl { FD_SLOTS_class_1465cedc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cedc0_vtbl) == 128, "");
#define FD_SLOTS_class_1466a6a00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1466a6a00_vtbl { FD_SLOTS_class_1466a6a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a6a00_vtbl) == 64, "");
#define FD_FIELDS_class_1465cec30 FD_FIELDS_class_14647b600 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64;  \
            uint64_t f0x28_64;  \
            uint64_t f0x30_64;  \
            uint64_t f0x38_64;  \
            uint64_t f0x40_64;  \
            uint64_t f0x48_64;  \
            uint64_t f0x50_64;  \
            uint64_t f0x58_64;  \
            uint32_t f0x60_32; \
            uint32_t f0x64_32; \
            uint32_t f0x68_32; \
            uint32_t f0x6c_32; \
            uint32_t f0x70_32; \
            uint32_t f0x74_32; \
            uint32_t f0x78_32; \
            uint32_t f0x7c_32; \
            uint32_t f0x80_32; \
            uint32_t f0x84_32; \
            uint32_t f0x88_32; \
            uint32_t f0x8c_32; \
            uint32_t f0x90_32; \
            uint32_t f0x94_32; \
            uint32_t f0x98_32; \
            uint32_t f0x9c_32; \
            uint32_t f0xa0_32; \
            uint32_t f0xa4_32; \
            uint32_t f0xa8_32; \
            uint32_t f0xac_32; \
            uint32_t f0xb0_32; \
            uint32_t f0xb4_32; \
            uint32_t f0xb8_32; \
            uint8_t f0xbc_8; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x20[64]; \
            uint64_t f0x60_64; \
            uint8_t _pad1_0x68[64]; \
            uint64_t f0xa8_64; \
            uint8_t _pad1_0xb0[4]; \
            uint64_t f0xb4_64; \
        }; \
    };
struct class_1465cec30 { union { struct class_1465cec30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cec30 
#ifdef __cplusplus
struct class_1465cec30 * ctor(uint64_t a2); struct class_1465cec30 * vf3(uint32_t a2); struct s_140628070_33 * vf4(uint64_t a2, uint64_t a3); void ctor_2();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cec30) == 189, "");
#define FD_FIELDS_class_1465cedc0 FD_FIELDS_class_1465cf230 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t f0x20_8; \
            uint8_t f0x21_8; \
        }; \
        struct __attribute__((packed)) { \
            uint16_t f0x20_16; \
        }; \
    };
struct class_1465cedc0 { union { struct class_1465cedc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cedc0 
#ifdef __cplusplus
int8_t vf5(uint64_t a2); struct class_1465cedc0 * ctor(void *a2, struct class_1465d8710 *a3); uint64_t vf11(); void vf13();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cedc0) == 34, "");
#define FD_FIELDS_class_1466a6a00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[4]; \
            uint64_t f0xc_64; \
            uint64_t f0x14_64; \
            uint64_t f0x1c_64; \
            uint8_t _pad_0x24[28]; \
            uint32_t f0x40_32; \
            uint32_t f0x44_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[56]; \
            uint64_t f0x40_64; \
        }; \
    };
struct class_1466a6a00 { union { struct class_1466a6a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a6a00 
#ifdef __cplusplus
uint64_t vf1(); uint64_t vf3(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a6a00) == 72, "");
struct s_140626740_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[6040];
    uint64_t f0x17a8_64;
    uint16_t f0x17b0_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626740_0) == 6066, "");
struct s_140626740_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
    uint8_t _pad_0x1eb8[20400];
    uint64_t f0x6e68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626740_32) == 28272, "");
struct s_1406267c0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406267c0_33) == 7864, "");
struct s_1406267c0_34 {
    uint8_t _pad_0x0[1162];
    uint8_t f0x48a_8;
    uint8_t f0x48b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406267c0_34) == 1164, "");
struct s_140626830_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[7696];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626830_32) == 7864, "");
struct s_140626830_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626830_33) == 7864, "");
struct s_140626830_34 {
    uint8_t _pad_0x0[1162];
    uint8_t f0x48a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626830_34) == 1163, "");
struct s_1406268c0_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406268c0_32) == 40, "");
struct s_1406268c0_35 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406268c0_35) == 48, "");
struct s_140626aa0_33 {
    uint8_t _pad_0x0[6072];
    uint64_t f0x17b8_64;
    uint8_t _pad_0x17c0[2];
    uint8_t f0x17c2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626aa0_33) == 6083, "");
struct s_140626ec0_0 {
    uint8_t _pad_0x0[264];
    uint64_t f0x108_64;
    uint32_t f0x110_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626ec0_0) == 276, "");
struct s_140626fe0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[216];
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint64_t f0xe8_64;
            uint64_t f0xf0_64;
            uint8_t _pad_0xf8[4];
            uint64_t f0xfc_64;
            uint32_t f0x104_32;
            uint8_t _pad_0x108[716];
            union { uint32_t f0x3d4_32; float f0x3d4_f32; };
            uint32_t f0x3d8_32;
            uint8_t _pad_0x3dc[132];
            uint32_t f0x460_32;
            uint32_t f0x464_32;
            uint8_t _pad_0x468[36];
            uint8_t f0x48c_8;
            uint8_t f0x48d_8;
            uint8_t f0x48e_8;
            uint8_t _pad_0x48f[19];
            uint8_t f0x4a2_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[1164];
            uint16_t f0x48c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140626fe0_0) == 1187, "");
struct s_140627050_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627050_1) == 16, "");
struct s_140627050_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627050_33) == 24, "");
struct s_140627050_35 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627050_35) == 7864, "");
struct s_140627050_36 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[88];
    uint32_t f0xd8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627050_36) == 220, "");
struct s_140627050_37 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627050_37) == 24, "");
struct s_1406271e0_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406271e0_32) == 7864, "");
struct s_1406274e0_32 {
    uint8_t _pad_0x0[6083];
    uint8_t f0x17c3_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406274e0_32) == 6084, "");
struct s_140627530_33 {
    uint8_t _pad_0x0[6088];
    uint32_t f0x17c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627530_33) == 6092, "");
struct s_140627580_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627580_32) == 7864, "");
struct s_140627870_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627870_33) == 7864, "");
struct s_140627870_34 {
    uint8_t _pad_0x0[1192];
    uint8_t f0x4a8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627870_34) == 1193, "");
struct s_140627af0_32 {
    uint8_t _pad_0x0[5948];
    uint32_t f0x173c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627af0_32) == 5952, "");
struct s_140627b70_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[32];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[212];
    uint64_t f0x110_64;
    uint16_t f0x118_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627b70_1) == 282, "");
struct s_140627b70_32 {
    uint8_t _pad_0x0[842];
    uint8_t f0x34a_8;
    uint8_t _pad_0x34b[5];
    uint32_t f0x350_32;
    uint8_t _pad_0x354[10];
    uint8_t f0x35e_8;
    uint8_t _pad_0x35f[3];
    uint8_t f0x362_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627b70_32) == 867, "");
struct s_140627b70_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627b70_33) == 24, "");
struct s_140627c50_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627c50_32) == 7864, "");
struct s_140627cb0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[16];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint8_t _pad_0x68[12];
            uint32_t f0x74_32;
            uint32_t f0x78_32;
            uint32_t f0x7c_32;
            uint32_t f0x80_32;
            uint32_t f0x84_32;
            uint32_t f0x88_32;
            uint32_t f0x8c_32;
            uint32_t f0x90_32;
            uint32_t f0x94_32;
            uint32_t f0x98_32;
            uint32_t f0x9c_32;
            uint32_t f0xa0_32;
            uint32_t f0xa4_32;
            uint32_t f0xa8_32;
            uint32_t f0xac_32;
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint8_t f0xd4_8;
            uint8_t f0xd5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[196];
            uint64_t f0xc4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627cb0_0) == 214, "");
struct s_140627cb0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627cb0_33) == 7864, "");
struct s_140627d10_2 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[88];
    uint64_t f0x68_64;
    uint64_t f0x70_64;
    uint8_t _pad_0x78[100];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[32];
    uint32_t f0x100_32;
    uint8_t _pad_0x104[824];
    union { uint32_t f0x43c_32; float f0x43c_f32; };
    uint8_t _pad_0x440[204];
    uint32_t f0x50c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627d10_2) == 1296, "");
struct s_140627d10_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140627d10_34) == 34, "");
struct s_140628070_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140628070_33) == 7864, "");
struct s_140628140_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[148];
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140628140_32) == 200, "");
struct s_1406283a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406283a0_32) == 24, "");
struct s_1406283a0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406283a0_33) == 7864, "");
struct s_1406283a0_36 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[797];
    uint8_t f0x351_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406283a0_36) == 850, "");
#define s_140628070_0 class_1465cec30

struct class_1465cedc0;
struct class_1465cf0a0;
struct class_1465cf120;
struct class_1466a6a00;
struct s_140626740_0;
struct s_1400016d0_33;
struct s_140626740_32;
struct s_140626ec0_0;
struct s_140626fe0_0;
struct s_1400016d0_33;
struct s_140627050_1;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140627b70_1;
struct s_1400016d0_33;
struct s_14018d010_32;
struct s_140627cb0_0;
struct s_140627cb0_0;
struct s_140001440_32;
struct s_140627d10_2;
#define s_140628070_0 class_1465cec30
struct class_1465cec30;
struct s_140627cb0_0;
struct s_140627cb0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_140626740(struct s_140626740_0 *a1);
void sub_140626aa0(void *a1, struct s_140626aa0_1 *a2, struct s_140626aa0_2 *a3, uint64_t a4);
void sub_140626ec0(struct s_140626ec0_0 *a1);
void sub_140626ee0(void *a1, uint32_t a2);
void sub_140626f10(uint32_t a1);
int8_t sub_140626f60(uint32_t a1);
void sub_140626f90(uint32_t a1);
uint64_t sub_140626fe0(struct s_140626fe0_0 *a1);
int32_t sub_140627050(struct s_140627050_0 *a1, struct s_140627050_1 *a2);
int32_t sub_1406271e0(struct s_1406271e0_0 *a1);
void sub_1406272d0(uint32_t a1);
int32_t sub_1406274b0(uint32_t a1);
int8_t sub_1406274e0(uint32_t a1);
int32_t sub_140627530(uint32_t a1);
int8_t sub_140627580(struct s_140627580_0 *a1);
int32_t sub_140627760(uint32_t a1);
int8_t sub_140627870(struct s_140627870_0 *a1);
int8_t sub_140627a90(struct s_140627a90_0 *a1);
void sub_140627af0(void *a1, uint32_t a2, uint8_t a3);
int32_t sub_140627b70(struct s_1417b34a0_0 *a1, struct s_140627b70_1 *a2);
int8_t sub_140627c50(struct s_140627c50_0 *a1);
void sub_140627ca0(struct s_140627ca0_0 *a1);
int8_t sub_140627cb0(struct s_140627cb0_0 *a1);
void sub_140627d10(struct s_140627d10_0 *a1, struct s_140627d10_1 *a2, struct s_140627d10_2 *a3, void *a4);
void sub_140628070(struct s_140628070_0 *a1);
void sub_1406280e0(struct s_1406280e0_0 *a1);
int8_t sub_140628140(uint32_t a1);
void sub_1406282b0(struct s_1406282b0_0 *a1, uint32_t a2);
int32_t sub_1406283a0(struct s_1406283a0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
