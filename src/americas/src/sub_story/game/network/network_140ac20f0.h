#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1400f0e10.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"
#define s_140ac20f0_1 s_14023f840_40
#define s_140ac3020_0 s_140ac20f0_32
#define s_140ac20f0_36 s_14016a970_34
#define s_140ac20f0_37 s_140596da0_50
#define s_140ac20f0_38 s_140340810_0
#define s_140ac20f0_40 s_140194570_16
#define s_140ac20f0_41 s_14026bf10_0
#define s_140ac20f0_42 s_1400535c0_35
#define s_140ac20f0_43 s_140085df0_32
#define s_140ac20f0_45 s_140120140_32
#define s_140ac20f0_46 s_14015e250_0
#define s_140ac20f0_47 s_14010a760_32
#define s_140ac20f0_48 s_140792b20_0
#define s_140ac20f0_49 s_140102500_35
#define s_140ac20f0_50 s_140198c50_33
#define s_140ac20f0_51 s_14020b580_0
#define s_140ac20f0_53 s_140040ec0_39
#define s_140ac20f0_55 s_1400ce2c0_32
#define s_140ac20f0_56 s_1404f84d0_34
#define s_140ac20f0_57 s_14028b800_39
#define s_140ac20f0_58 s_1402cac40_0
#define s_140ac20f0_59 s_1401f5d90_0
#define s_140ac20f0_60 s_14050f200_1
#define s_140ac20f0_62 s_1405fdec0_35
#define s_140ac20f0_63 s_14002cb00_32
#define s_140ac20f0_64 s_1401339a0_0
#define s_140ac3190_1 s_140888a90_0
#define s_140ac35e0_1 s_140888a90_0
#define s_140ac3730_1 s_140888a90_0

#define FD_SLOTS_class_146685fb0 FD_SLOTS_class_146687200 \
    fn_t vf63; \
    fn_t vf64;
struct class_146685fb0_vtbl { FD_SLOTS_class_146685fb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146685fb0_vtbl) == 520, "");
#define FD_SLOTS_class_146712330 FD_SLOTS_class_1463cd890
struct class_146712330_vtbl { FD_SLOTS_class_146712330 } __attribute__((packed));
_Static_assert(sizeof(struct class_146712330_vtbl) == 392, "");
#define FD_FIELDS_class_146685fb0 FD_FIELDS_class_146687200 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x108_64;  \
            uint64_t f0x110_64;  \
            uint8_t f0x118_8; \
            uint8_t _pad_0x119[7]; \
            uint64_t f0x120_64;  \
            uint64_t f0x128_64;  \
            uint8_t f0x130_8; \
            uint8_t _pad_0x131[15]; \
            uint64_t f0x140_64;  \
            uint64_t f0x148_64;  \
            uint8_t f0x150_8; \
            uint8_t _pad_0x151[7]; \
            uint64_t f0x158_64; \
            uint8_t _pad_0x160[80]; \
            uint8_t f0x1b0_8; \
            uint8_t _pad_0x1b1[3]; \
            uint32_t f0x1b4_32; \
            uint8_t _pad_0x1b8[8]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x108[172]; \
            uint64_t f0x1b4_64; \
        }; \
    };
struct class_146685fb0 { union { struct class_146685fb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146685fb0 
#ifdef __cplusplus
struct class_146685fb0 * ctor(void *a2); struct class_146685fb0 * deleting_dtor(uint32_t a2); uint128_t vf64(void *a2); uint128_t vf64(void *a2, uint64_t x1); void * vf63(void *a2); void * vf63(void *a2, uint64_t x1); void dtor(); void sub_1414922b0(void *a2); void sub_14487fd00(); void vf43(); void vf44(); void vf45(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146685fb0) == 448, "");
#define FD_FIELDS_class_146712330 FD_FIELDS_class_1463cd890 \
    uint64_t f0x98_64;
struct class_146712330 { union { struct class_146712330_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146712330 
#ifdef __cplusplus
int32_t vf15(); int32_t vf44(); uint64_t vf14(struct s_1400525e0_33 *a2); uint64_t vf16(); uint64_t vf41(struct s_14023f840_40 *a2, uint32_t a3); void vf40(uint64_t a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146712330) == 160, "");
struct s_140ac20f0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    union { uint32_t f0x40_32; float f0x40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac20f0_32) == 68, "");
struct s_140ac20f0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[64];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[360];
    uint32_t f0x1b8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac20f0_33) == 444, "");
struct s_140ac20f0_34 {
    uint8_t _pad_0x0[268];
    uint32_t f0x10c_32;
    uint64_t f0x110_64;
    uint8_t _pad_0x118[12];
    uint32_t f0x124_32;
    uint64_t f0x128_64;
    uint8_t _pad_0x130[12];
    uint32_t f0x13c_32;
    uint64_t f0x140_64;
    uint8_t _pad_0x148[36];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
    uint8_t _pad_0x178[12];
    uint32_t f0x184_32;
    uint64_t f0x188_64;
    uint8_t _pad_0x190[12];
    uint32_t f0x19c_32;
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[12];
    uint32_t f0x1b4_32;
    uint64_t f0x1b8_64;
    uint8_t _pad_0x1c0[12];
    uint32_t f0x1cc_32;
    uint64_t f0x1d0_64;
    uint8_t _pad_0x1d8[12];
    uint32_t f0x1e4_32;
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[12];
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
    uint8_t _pad_0x208[12];
    uint32_t f0x214_32;
    uint64_t f0x218_64;
    uint8_t _pad_0x220[12];
    uint32_t f0x22c_32;
    uint64_t f0x230_64;
    uint8_t _pad_0x238[12];
    uint32_t f0x244_32;
    uint64_t f0x248_64;
    uint8_t _pad_0x250[12];
    uint32_t f0x25c_32;
    uint64_t f0x260_64;
    uint8_t _pad_0x268[12];
    uint32_t f0x274_32;
    uint64_t f0x278_64;
    uint8_t _pad_0x280[12];
    uint32_t f0x28c_32;
    uint64_t f0x290_64;
    uint8_t _pad_0x298[12];
    uint32_t f0x2a4_32;
    uint64_t f0x2a8_64;
    uint8_t _pad_0x2b0[12];
    uint32_t f0x2bc_32;
    uint64_t f0x2c0_64;
    uint8_t _pad_0x2c8[12];
    uint32_t f0x2d4_32;
    uint64_t f0x2d8_64;
    uint8_t _pad_0x2e0[12];
    uint32_t f0x2ec_32;
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[12];
    uint32_t f0x304_32;
    uint64_t f0x308_64;
    uint8_t _pad_0x310[12];
    uint32_t f0x31c_32;
    uint64_t f0x320_64;
    uint8_t _pad_0x328[12];
    uint32_t f0x334_32;
    uint64_t f0x338_64;
    uint8_t _pad_0x340[12];
    uint32_t f0x34c_32;
    uint64_t f0x350_64;
    uint8_t _pad_0x358[12];
    uint32_t f0x364_32;
    uint64_t f0x368_64;
    uint8_t _pad_0x370[12];
    uint32_t f0x37c_32;
    uint64_t f0x380_64;
    uint8_t _pad_0x388[12];
    uint32_t f0x394_32;
    uint64_t f0x398_64;
    uint8_t _pad_0x3a0[12];
    uint32_t f0x3ac_32;
    uint64_t f0x3b0_64;
    uint8_t _pad_0x3b8[12];
    uint32_t f0x3c4_32;
    uint64_t f0x3c8_64;
    uint8_t _pad_0x3d0[12];
    uint32_t f0x3dc_32;
    uint64_t f0x3e0_64;
    uint8_t _pad_0x3e8[12];
    uint32_t f0x3f4_32;
    uint64_t f0x3f8_64;
    uint8_t _pad_0x400[12];
    uint32_t f0x40c_32;
    uint64_t f0x410_64;
    uint8_t _pad_0x418[12];
    uint32_t f0x424_32;
    uint64_t f0x428_64;
    uint8_t _pad_0x430[12];
    uint32_t f0x43c_32;
    uint64_t f0x440_64;
    uint8_t _pad_0x448[12];
    uint32_t f0x454_32;
    uint64_t f0x458_64;
    uint8_t _pad_0x460[12];
    uint32_t f0x46c_32;
    uint64_t f0x470_64;
    uint8_t _pad_0x478[12];
    uint32_t f0x484_32;
    uint64_t f0x488_64;
    uint8_t _pad_0x490[12];
    uint32_t f0x49c_32;
    uint64_t f0x4a0_64;
    uint8_t _pad_0x4a8[12];
    uint32_t f0x4b4_32;
    uint64_t f0x4b8_64;
    uint8_t _pad_0x4c0[12];
    uint32_t f0x4cc_32;
    uint64_t f0x4d0_64;
    uint8_t _pad_0x4d8[12];
    uint32_t f0x4e4_32;
    uint64_t f0x4e8_64;
    uint8_t _pad_0x4f0[12];
    uint32_t f0x4fc_32;
    uint64_t f0x500_64;
    uint64_t f0x508_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac20f0_34) == 1296, "");
struct s_140ac20f0_35 {
    uint8_t _pad_0x0[456];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[40];
    uint32_t f0x1f4_32;
    uint8_t _pad_0x1f8[28];
    uint32_t f0x214_32;
    uint32_t f0x218_32;
    uint32_t f0x21c_32;
    uint32_t f0x220_32;
    uint32_t f0x224_32;
    uint32_t f0x228_32;
    uint32_t f0x22c_32;
    uint32_t f0x230_32;
    uint32_t f0x234_32;
    uint32_t f0x238_32;
    uint8_t _pad_0x23c[64];
    uint16_t f0x27c_16;
    uint16_t f0x27e_16;
    uint8_t _pad_0x280[12];
    uint8_t f0x28c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac20f0_35) == 653, "");
struct s_140ac20f0_39 {
    uint8_t _pad_0x0[620];
    uint32_t f0x26c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac20f0_39) == 624, "");
struct s_140ac20f0_44 {
    uint8_t _pad_0x0[492];
    uint32_t f0x1ec_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac20f0_44) == 496, "");
struct s_140ac20f0_52 {
    uint8_t _pad_0x0[628];
    uint16_t f0x274_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac20f0_52) == 630, "");
struct s_140ac20f0_54 {
    uint8_t _pad_0x0[659];
    uint8_t f0x293_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac20f0_54) == 660, "");
struct s_140ac20f0_61 {
    uint8_t _pad_0x0[460];
    uint32_t f0x1cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac20f0_61) == 464, "");
struct s_140ac20f0_65 {
    uint8_t _pad_0x0[380];
    uint64_t f0x17c_64;
    uint32_t f0x184_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac20f0_65) == 392, "");
struct s_140ac20f0_66 {
    uint8_t _pad_0x0[392];
    uint64_t f0x188_64;
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac20f0_66) == 404, "");
struct s_140ac30d0_1 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac30d0_1) == 17, "");
struct s_140ac32e0_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac32e0_1) == 17, "");
struct s_140ac3450_1 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ac3450_1) == 18, "");
#define s_140ac30a0_0 class_146688960

struct class_14659e650;
struct class_146685fb0;
struct class_1466861c0;
struct class_146712330;
struct s_14023f840_40;
struct s_140ac20f0_32;
#define s_140ac30a0_0 class_146688960
struct class_146688960;
struct s_140ac30d0_1;
struct s_140888a90_0;
struct s_140ac32e0_1;
struct s_140ac3450_1;
struct s_140888a90_0;
struct s_140888a90_0;

extern uint64_t g_146d90b98;
extern uint64_t g_146dd9c58;

int8_t sub_140ac2fb0(int32_t a1, struct s_140ac3190_1 *a2, uint128_t a3, uint64_t a4);
int8_t sub_140ac2fc0(int32_t a1, struct s_140ac32e0_1 *a2, uint128_t a3, void *a4);
int8_t sub_140ac2fd0(int32_t a1, struct s_140ac3450_1 *a2, uint128_t a3, void *a4);
int8_t sub_140ac2fe0(int32_t a1, struct s_140ac30d0_1 *a2, uint128_t a3, void *a4);
struct class_14659e650 *class_146693e08__vf1(void);
int8_t sub_140ac3000(int32_t a1, struct s_140ac3730_1 *a2, uint128_t a3, uint64_t a4);
int8_t sub_140ac3010(int32_t a1, struct s_140ac35e0_1 *a2, uint128_t a3, uint64_t a4);
void *sub_140ac3020(struct s_140ac3020_0 *a1, uint64_t a2);
void sub_140ac30a0(struct s_140ac30a0_0 *a1);
int8_t sub_140ac30d0(int32_t a1, struct s_140ac30d0_1 *a2, float a3, void *a4);
int8_t sub_140ac3190(int32_t a1, struct s_140ac3190_1 *a2, uint128_t a3, uint64_t a4);
int8_t sub_140ac32e0(int32_t a1, struct s_140ac32e0_1 *a2, uint128_t a3, void *a4);
int8_t sub_140ac3450(int32_t a1, struct s_140ac3450_1 *a2, uint128_t a3, void *a4);
int8_t sub_140ac35e0(int32_t a1, struct s_140ac35e0_1 *a2, uint128_t a3, uint64_t a4);
int8_t sub_140ac3730(int32_t a1, struct s_140ac3730_1 *a2, uint128_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
