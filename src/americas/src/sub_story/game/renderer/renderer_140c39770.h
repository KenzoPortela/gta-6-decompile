#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/task/ai_1407ce9d0.h"
#define s_140c3aa20_0 s_140049600_0
#define s_140c39770_0 s_14023cbc0_0
#define s_140c39b80_0 s_14023cbc0_0
#define s_140c3a620_33 s_14023d040_32
#define s_140c39770_32 s_1402443d0_33
#define s_140c39db0_0 s_1402443d0_33
#define s_140c39770_34 s_14024ba00_35
#define s_140c3a620_34 s_14024bbb0_32
#define s_140c39770_33 s_14024c460_32
#define s_140c39770_35 s_1400095e0_32
#define s_140c39770_36 s_140b5f150_37
#define s_140c39770_37 s_1400535c0_34
#define s_140c39b80_32 s_14007f130_32
#define s_140c39b80_33 s_1400095e0_32
#define s_140c39b80_34 s_1400095e0_32
#define s_140c39b80_35 s_140108a20_32
#define s_140c39b80_36 s_140108a20_32
#define s_140c39df0_32 s_140014c20_0
#define s_140c39e10_32 s_14037f780_34
#define s_140c39e10_34 s_140057c80_38
#define s_140c3a350_0 s_140c39e10_36
#define s_140c39e10_38 s_1403b6c20_1
#define s_140c39e10_40 s_14004a9e0_33
#define s_140c39e10_41 s_14004a9e0_33
#define s_140c3a220_16 s_140030e90_1
#define s_140c3a290_32 s_140178310_34
#define s_140c3a290_34 s_14004cb50_0
#define s_140c3a350_33 s_140247060_32
#define s_140c3a350_34 s_140247060_32
#define s_140c3a4d0_1 s_140461c60_34
#define s_140c3a4d0_32 s_1402422a0_32
#define s_140c3a550_16 s_140327740_34
#define s_140c3a580_32 s_1403cfa30_32
#define s_140c3a580_34 s_14004cb50_0
#define s_140c3a860_34 s_14004cb50_0
#define s_140c3a8e0_0 s_140c3a7b0_0
#define s_140c3a990_34 s_14004cb50_0
#define s_140c3aa60_0 s_140c3a7b0_0

#define FD_SLOTS_class_1466845e0 FD_SLOTS_class_146687200
struct class_1466845e0_vtbl { FD_SLOTS_class_1466845e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466845e0_vtbl) == 504, "");
#define FD_SLOTS_class_146684de0 FD_SLOTS_class_146687200
struct class_146684de0_vtbl { FD_SLOTS_class_146684de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146684de0_vtbl) == 504, "");
#define FD_SLOTS_class_146687f10 FD_SLOTS_class_146687cd0
struct class_146687f10_vtbl { FD_SLOTS_class_146687f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146687f10_vtbl) == 512, "");
#define FD_FIELDS_class_1466845e0 FD_FIELDS_class_146687200 \
    uint32_t f0x108_32; \
    uint32_t f0x10c_32; \
    uint8_t _pad_0x110[1]; \
    uint8_t f0x111_8; \
    uint8_t f0x112_8; \
    uint8_t f0x113_8; \
    uint32_t f0x114_32; \
    uint32_t f0x118_32; \
    uint8_t _pad_0x11c[4];
struct class_1466845e0 { union { struct class_1466845e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466845e0 
#ifdef __cplusplus
int8_t vf30(); int8_t vf40(); struct class_1466845e0 * ctor(uint64_t a2); struct class_1466845e0 * deleting_dtor(uint32_t a2); uint64_t vf45(); void sub_1414b2920(); void vf23(); void vf41(); void vf43(struct s_14487c880_1 *a2); void vf5(); void vf53(struct s_14023f840_40 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466845e0) == 288, "");
#define FD_FIELDS_class_146684de0 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x108_32; \
            uint8_t f0x10c_8; \
            uint8_t f0x10d_8; \
            uint8_t f0x10e_8; \
            uint8_t f0x10f_8; \
            uint32_t f0x110_32; \
            uint32_t f0x114_32; \
            uint8_t f0x118_8; \
            uint8_t _pad_0x119[7]; \
            uint64_t f0x120_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x108[6]; \
            uint16_t f0x10e_16; \
        }; \
    };
struct class_146684de0 { union { struct class_146684de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146684de0 
#ifdef __cplusplus
int8_t vf30(); int8_t vf40(); struct class_146684de0 * ctor(uint64_t a2); struct class_146684de0 * ctor_2(); struct class_146684de0 * deleting_dtor(uint32_t a2); struct s_14488a340_16 * vf44(); uint64_t vf45(); void sub_141422020(uint8_t a2); void sub_141612000(struct class_1463cd830 *a2, uint8_t a3); void sub_1416120e0(struct class_1463cd830 *a2); void vf23(); void vf3(uint64_t a2, uint8_t a3); void vf41(struct class_1463cd830 *a2); void vf43(struct class_1463cd830 *a2); void vf5(); void vf53(struct s_14023f840_40 *a2, uint32_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146684de0) == 296, "");
#define FD_FIELDS_class_146687f10 FD_FIELDS_class_146687cd0 \
    uint64_t f0x230_64;  \
    uint64_t f0x238_64;  \
    uint8_t f0x240_8; \
    uint8_t _pad_0x241[7]; \
    uint64_t f0x248_64; \
    uint8_t _pad_0x250[80]; \
    uint64_t f0x2a0_64;  \
    uint64_t f0x2a8_64;  \
    uint8_t f0x2b0_8; \
    uint8_t _pad_0x2b1[7]; \
    uint64_t f0x2b8_64; \
    uint8_t _pad_0x2c0[96];
struct class_146687f10 { union { struct class_146687f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146687f10 
#ifdef __cplusplus
int8_t vf63(); struct class_146687f10 * deleting_dtor(uint32_t a2); uint64_t vf22(); uint64_t vf23(); uint64_t vf44(); void vf43(struct class_1463cd830 *a2); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146687f10) == 800, "");
struct s_140c39770_1 {
    uint8_t _pad_0x0[236];
    uint32_t f0xec_32;
    uint64_t f0xf0_64;
    uint8_t _pad_0xf8[328];
    uint32_t f0x240_32;
    uint32_t f0x244_32;
    uint8_t _pad_0x248[8];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39770_1) == 600, "");
struct s_140c39b80_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39b80_1) == 16, "");
struct s_140c39e10_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[59];
    uint8_t f0x4b_8;
    uint8_t _pad_0x4c[68];
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[16];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[900];
    uint32_t f0x43c_32;
    uint8_t _pad_0x440[144];
    uint32_t f0x4d0_32;
    uint8_t _pad_0x4d4[12];
    uint64_t f0x4e0_64;
    uint8_t _pad_0x4e8[1108];
    uint32_t f0x93c_32;
    uint64_t f0x940_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39e10_0) == 2376, "");
struct s_140c39e10_33 {
    uint8_t _pad_0x0[244];
    uint32_t f0xf4_32;
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[88];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39e10_33) == 345, "");
struct s_140c39e10_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39e10_35) == 16, "");
struct s_140c39e10_36 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[64];
            uint64_t f0x48_64;
            uint8_t _pad_0x50[24];
            uint32_t f0x68_32;
            uint8_t f0x6c_8;
            uint8_t _pad_0x6d[23];
            uint32_t f0x84_32;
            uint8_t _pad_0x88[192];
            uint32_t f0x148_32;
            uint32_t f0x14c_32;
            uint8_t _pad_0x150[576];
            uint32_t f0x390_32;
            uint32_t f0x394_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[108];
            uint32_t f0x6c_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39e10_36) == 920, "");
struct s_140c39e10_37 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39e10_37) == 24, "");
struct s_140c39e10_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[52];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c39e10_39) == 64, "");
struct s_140c3a290_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a290_33) == 184, "");
struct s_140c3a330_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a330_32) == 140, "");
struct s_140c3a350_32 {
    uint8_t _pad_0x0[1152];
    uint32_t f0x480_32;
    uint8_t _pad_0x484[19];
    uint8_t f0x497_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a350_32) == 1176, "");
struct s_140c3a580_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a580_33) == 184, "");
struct s_140c3a7b0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint32_t f0xc_32;
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a7b0_0) == 24, "");
struct s_140c3a860_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a860_32) == 80, "");
struct s_140c3a860_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a860_33) == 184, "");
struct s_140c3a990_32 {
    uint8_t _pad_0x0[60];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a990_32) == 72, "");
struct s_140c3a990_33 {
    uint8_t _pad_0x0[176];
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3a990_33) == 184, "");
struct s_140c3aa20_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint8_t _pad_0x44[4];
    uint64_t f0x48_64;
    uint8_t f0x50_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c3aa20_32) == 81, "");
#define s_140c3a620_32 class_1463cd830
#define s_140c3a620_0 class_1463cdad0

struct class_1466845e0;
struct class_146684de0;
struct class_1466851e0;
struct class_1466854c0;
struct class_146685d60;
struct class_146687200;
struct class_146687ad0;
struct class_146687cd0;
struct class_146687f10;
struct class_1466891a0;
struct s_14023cbc0_0;
struct s_140c39770_1;
struct s_14023cbc0_0;
struct s_140c39b80_1;
struct s_1402443d0_33;
struct s_140c39e10_0;
struct s_140030e90_1;
struct s_140c39e10_36;
struct s_140461c60_34;
struct s_140327740_34;
#define s_140c3a620_0 class_1463cdad0
struct class_1463cdad0;
struct s_140c3a7b0_0;
struct s_140c3a7b0_0;
struct s_140c3a7b0_0;

extern uint64_t g_146de00c8;
extern uint64_t g_146de0188;
extern uint64_t g_146de03d8;

void sub_140c39770(struct s_140c39770_0 *a1, struct s_140c39770_1 *a2);
void sub_140c39b80(struct s_140c39b80_0 *a1, struct s_140c39b80_1 *a2);
int8_t sub_140c39da0(uint32_t a1);
void *sub_140c39db0(struct s_140c39db0_0 *a1, uint32_t a2);
uint64_t sub_140c39df0(uint32_t a1, void *a2, uint32_t a3);
uint64_t sub_140c39e10(struct s_140c39e10_0 *a1, struct s_140c3a620_0 *a2);
uint64_t sub_140c3a200(struct class_146687f10 *a1);
void sub_140c3a350(struct s_140c3a350_0 *a1, struct s_140c3a620_0 *a2, struct s_140c3a620_0 *a3);
void *sub_140c3a620(struct s_140c3a620_0 *a1, uint32_t a2);
int8_t sub_140c3a7b0(struct s_140c3a7b0_0 *a1, uint32_t a2);
int8_t sub_140c3a8e0(struct s_140c3a8e0_0 *a1, uint32_t a2);
void sub_140c3aa20(struct class_146684de0 *a1, uint8_t a2, uint8_t a3);
int8_t sub_140c3aa60(struct s_140c3aa60_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
