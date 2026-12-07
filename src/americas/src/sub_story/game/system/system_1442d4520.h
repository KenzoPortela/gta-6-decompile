#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1442d6020_33 s_1400016d0_33
#define s_1442d6730_32 s_1400016d0_33
#define s_1442d48a0_32 s_140214df0_32
#define s_1442d4a60_32 s_140214df0_32
#define s_1442d4610_32 s_140001440_32
#define s_1442d48a0_33 s_140001440_32
#define s_1442d48a0_34 s_1400c87d0_33
#define s_1442d48a0_35 s_140167e60_38
#define s_1442d4a00_32 s_140001440_32
#define s_1442d4a00_33 s_1400c87d0_33
#define s_1442d4a60_33 s_140001440_32
#define s_1442d4a60_34 s_1400c87d0_33
#define s_1442d4a60_36 s_140167e60_38
#define s_1442d4ad0_16 s_140050480_35
#define s_1442d4ad0_32 s_140001440_32
#define s_1442d4b70_32 s_1402018a0_1
#define s_1442d4b70_33 s_1442d4b70_16
#define s_1442d4fb0_32 s_1400bf940_16
#define s_1442d51d0_32 s_14001cf20_0
#define s_1442d53e0_32 s_140001440_32
#define s_1442d53e0_34 s_140003340_34
#define s_1442d53e0_35 s_14006a130_0
#define s_1442d5470_32 s_140001440_32
#define s_1442d5470_33 s_140003340_39
#define s_1442d5fe0_0 s_1442d54b0_0
#define s_1442d6020_0 s_1442d54b0_0
#define s_1442d6110_0 s_1442d54b0_0
#define s_1442d6150_0 s_1442d54b0_0
#define s_1442d6430_0 s_1442d54b0_0
#define s_1442d6730_0 s_1442d54b0_0
#define s_1442d6bd0_0 s_1442d54b0_0
#define s_1442d5570_0 s_1442d5520_0
#define s_1442d56f0_0 s_1442d5520_0
#define s_1442d5f10_32 s_140001440_32
#define s_1442d5f50_32 s_140001440_32
#define s_1442d5f50_34 s_140150ff0_33
#define s_1442d5fe0_32 s_14000c2f0_34
#define s_1442d6020_32 s_140001440_32
#define s_1442d6020_34 s_140007210_32
#define s_1442d6110_32 s_14000c2f0_34
#define s_1442d6150_32 s_140001440_32
#define s_1442d6150_33 s_1400ce820_33
#define s_1442d6430_32 s_1442d6430_16
#define s_1442d6730_33 s_140007210_32
#define s_1442d6730_34 s_140007210_32
#define s_1442d6bd0_32 s_143003be0_32
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_1465cca20 FD_SLOTS_class_14647da00
struct class_1465cca20_vtbl { FD_SLOTS_class_1465cca20 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cca20_vtbl) == 104, "");
#define FD_FIELDS_class_1465cca20 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x30[48]; \
            uint8_t f0x60_8; \
            uint8_t _pad_0x61[11]; \
            union { uint32_t f0x6c_32; float f0x6c_f32; }; \
            union { uint32_t f0x70_32; float f0x70_f32; }; \
            union { uint32_t f0x74_32; float f0x74_f32; }; \
            union { uint32_t f0x78_32; float f0x78_f32; }; \
            uint8_t _pad_0x7c[4]; \
            union { uint32_t f0x80_32; float f0x80_f32; }; \
            union { uint32_t f0x84_32; float f0x84_f32; }; \
            uint8_t _pad_0x88[24]; \
            union { uint32_t f0xa0_32; float f0xa0_f32; }; \
            union { uint32_t f0xa4_32; float f0xa4_f32; }; \
            uint8_t _pad_0xa8[4]; \
            union { uint32_t f0xac_32; float f0xac_f32; }; \
            union { uint32_t f0xb0_32; float f0xb0_f32; }; \
            uint32_t f0xb4_32; \
            uint8_t _pad_0xb8[24]; \
            uint64_t f0xd0_64; \
            uint8_t _pad_0xd8[20]; \
            uint32_t f0xec_32; \
            uint8_t _pad_0xf0[8]; \
            uint32_t f0xf8_32; \
            uint32_t f0xfc_32; \
            uint32_t f0x100_32; \
            uint8_t f0x104_8; \
            uint16_t f0x105_16; \
            uint8_t _pad_0x107[1]; \
            uint64_t f0x108_64; \
            uint8_t _pad_0x110[8]; \
            uint64_t f0x118_64; \
            uint32_t f0x120_32; \
            uint32_t f0x124_32; \
            uint32_t f0x128_32; \
            uint8_t _pad_0x12c[8]; \
            uint32_t f0x134_32; \
            uint32_t f0x138_32; \
            uint16_t f0x13c_16; \
            uint8_t f0x13e_8; \
            uint8_t _pad_0x13f[1]; \
            uint64_t f0x140_64; \
            uint8_t _pad_0x148[8]; \
            uint64_t f0x150_64; \
            uint32_t f0x158_32; \
            uint32_t f0x15c_32; \
            uint32_t f0x160_32; \
            uint8_t _pad_0x164[8]; \
            uint32_t f0x16c_32; \
            uint32_t f0x170_32; \
            uint16_t f0x174_16; \
            uint8_t f0x176_8; \
            uint8_t _pad_0x177[1]; \
            uint64_t f0x178_64; \
            uint8_t _pad_0x180[8]; \
            uint64_t f0x188_64; \
            uint8_t _pad_0x190[4]; \
            uint32_t f0x194_32; \
            uint8_t _pad_0x198[8]; \
            uint32_t f0x1a0_32; \
            uint32_t f0x1a4_32; \
            uint32_t f0x1a8_32; \
            uint8_t f0x1ac_8; \
            uint16_t f0x1ad_16; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x30[60]; \
            uint64_t f0x6c_64; \
            uint64_t f0x74_64; \
            uint8_t _pad1_0x7c[4]; \
            uint64_t f0x80_64; \
            uint8_t _pad1_0x88[40]; \
            uint64_t f0xb0_64; \
            uint8_t _pad1_0xb8[68]; \
            uint64_t f0xfc_64; \
            uint8_t _pad1_0x104[28]; \
            uint64_t f0x120_64; \
            uint8_t _pad1_0x128[48]; \
            uint64_t f0x158_64; \
            uint8_t _pad1_0x160[68]; \
            uint64_t f0x1a4_64; \
        }; \
    };
struct class_1465cca20 { union { struct class_1465cca20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cca20 
#ifdef __cplusplus
int8_t vf5(); struct class_1465cca20 * ctor(struct class_1465cca90 *a2, void *a3); uint64_t vf4(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cca20) == 431, "");
struct s_1442d4b70_16 {
    uint8_t _pad_0x0[472];
    uint64_t f0x1d8_64;
    uint32_t f0x1e0_32;
    uint32_t f0x1e4_32;
    uint32_t f0x1e8_32;
    uint32_t f0x1ec_32;
    uint32_t f0x1f0_32;
    uint64_t f0x1f4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d4b70_16) == 508, "");
struct s_1442d53e0_33 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d53e0_33) == 120, "");
struct s_1442d54b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[92];
    union { uint32_t f0x74_32; float f0x74_f32; };
    uint8_t _pad_0x78[8];
    union { uint32_t f0x80_32; float f0x80_f32; };
    union { uint32_t f0x84_32; float f0x84_f32; };
    uint8_t _pad_0x88[8];
    union { uint32_t f0x90_32; float f0x90_f32; };
    union { uint32_t f0x94_32; float f0x94_f32; };
    union { uint32_t f0x98_32; float f0x98_f32; };
    uint32_t f0x9c_32;
    union { uint32_t f0xa0_32; float f0xa0_f32; };
    uint8_t _pad_0xa4[4];
    uint32_t f0xa8_32;
    uint8_t _pad_0xac[20];
    union { uint32_t f0xc0_32; float f0xc0_f32; };
    uint32_t f0xc4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d54b0_0) == 200, "");
struct s_1442d5520_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[76];
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d5520_0) == 108, "");
struct s_1442d5570_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d5570_32) == 24, "");
struct s_1442d5570_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d5570_33) == 32, "");
struct s_1442d5570_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d5570_34) == 40, "");
struct s_1442d5570_35 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d5570_35) == 48, "");
struct s_1442d56f0_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[24];
            uint8_t f0x20_8;
            uint8_t _pad_0x21[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint32_t f0x20_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d56f0_1) == 36, "");
struct s_1442d5f50_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d5f50_33) == 7864, "");
struct s_1442d6430_16 {
    uint8_t _pad_0x0[436];
    uint32_t f0x1b4_32;
    uint8_t _pad_0x1b8[16];
    union { uint32_t f0x1c8_32; float f0x1c8_f32; };
    union { uint32_t f0x1cc_32; float f0x1cc_f32; };
    union { uint32_t f0x1d0_32; float f0x1d0_f32; };
    union { uint32_t f0x1d4_32; float f0x1d4_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d6430_16) == 472, "");
struct s_1442d65c0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t f0x36_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442d65c0_0) == 55, "");
#define s_1442d48a0_36 class_1462e6510
#define s_1442d4a60_35 class_1462e6510
#define s_1442d4b10_0 class_1465cca20
#define s_1442d4b70_0 class_1465cca20
#define s_1442d4f60_0 class_1465cca20
#define s_1442d4520_32 class_146628a10
#define s_1442d56f0_32 class_146699e40

struct class_1465cca20;
struct class_1465cca90;
struct s_140050480_35;
struct s_1442d54b0_0;
struct s_1442d5520_0;
struct s_1442d5520_0;
struct s_1442d5520_0;
struct s_1442d56f0_1;
struct s_1442d54b0_0;
struct s_1442d54b0_0;
struct s_1442d54b0_0;
struct s_1442d54b0_0;
struct s_1442d54b0_0;
struct s_1442d65c0_0;
struct s_1442d54b0_0;
struct s_1442d54b0_0;
struct s_140214df0_32;

extern const uint8_t g_1465cca20[];
extern uint32_t g_149aa0880;
extern uint32_t g_149aa37e4;
extern uint32_t g_149aa37e8;
extern uint32_t g_149aa37ec;
extern uint32_t g_149aa3810;

int8_t class_1465cca90__vf5(uint64_t a1, uint32_t a2);
void *class_1465cca90__vf6(uint64_t a1, void *a2);
int32_t sub_1442d4840(struct s_144db7a60_0 *a1);
int8_t class_1465cca20__vf0(uint64_t a1, uint32_t a2);
void *class_1465cca20__vf1(uint64_t a1, void *a2);
struct s_1442d4ad0_16 *sub_1442d4ad0(struct s_144db7a60_0 *a1, uint8_t a2);
void sub_1442d4b10(struct class_1465cca20 *a1);
void sub_1442d4b70(struct class_1465cca20 *a1);
uint128_t sub_1442d4f40(float a1, uint128_t a2);
uint128_t sub_1442d4f60(struct class_1465cca20 *a1);
float sub_1442d4fb0(struct s_144db7a60_0 *a1);
float sub_1442d51d0(struct s_144db7a60_0 *a1);
void *sub_1442d53e0(struct s_144db7a60_0 *a1);
uint64_t sub_1442d5440(struct s_144db7a60_0 *a1);
uint64_t sub_1442d5470(struct s_144db7a60_0 *a1);
int8_t sub_1442d54b0(struct s_1442d54b0_0 *a1);
int8_t sub_1442d5510(struct s_1442d5520_0 *a1);
void sub_1442d5520(struct s_1442d5520_0 *a1);
int8_t sub_1442d5550(struct s_144db7a60_0 *a1);
void sub_1442d5570(struct s_1442d5570_0 *a1);
int8_t sub_1442d56d0(struct s_144db7a60_0 *a1);
void sub_1442d56f0(struct s_1442d56f0_0 *a1, struct s_1442d56f0_1 *a2, float a3);
int32_t sub_1442d5f10(struct s_144db7a60_0 *a1);
int32_t sub_1442d5f50(struct s_144db7a60_0 *a1, uint8_t a2);
uint64_t sub_1442d5fb0(struct s_144db7a60_0 *a1);
int8_t sub_1442d5fe0(struct s_1442d5fe0_0 *a1);
void sub_1442d6020(struct s_1442d6020_0 *a1);
int32_t sub_1442d6110(struct s_1442d6110_0 *a1);
void sub_1442d6150(struct s_1442d6150_0 *a1);
void sub_1442d6430(struct s_1442d6430_0 *a1);
float sub_1442d65c0(struct s_1442d65c0_0 *a1, uint128_t a2, uint32_t a3);
void sub_1442d6730(struct s_1442d6730_0 *a1, float a2);
int32_t sub_1442d6bd0(struct s_1442d6bd0_0 *a1);

#ifdef __cplusplus
}
#endif
