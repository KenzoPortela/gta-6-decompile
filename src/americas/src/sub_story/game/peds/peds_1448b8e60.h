#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"
#include "americas/src/sub_story/game/physics/physics_1448b7d00.h"
#define s_1448b9250_32 s_14004a9e0_33
#define s_1448b92b0_32 s_14004a9e0_33
#define s_1448b9300_32 s_14004a9e0_33
#define s_1448ba320_32 s_14004a9e0_33
#define s_1448ba380_32 s_14004a9e0_33
#define s_1448ba3d0_32 s_14004a9e0_33
#define s_1448ba460_32 s_140001550_32
#define s_1448ba460_33 s_140003a10_33
#define s_1448ba460_34 s_140003fc0_33
#define s_1448ba460_35 s_140003a10_33
#define s_1448ba460_36 s_140003a10_33
#define s_1448ba600_32 s_14004a9e0_33
#define s_1448ba660_32 s_14004a9e0_33
#define s_1448ba6b0_32 s_14004a9e0_33
#define s_1448ba840_32 s_14004a9e0_33
#define s_1448ba8a0_32 s_14004a9e0_33
#define s_1448ba8f0_32 s_14004a9e0_33
#define s_1448ba970_32 s_14004a9e0_33
#define s_1448baa80_32 s_14004a9e0_33
#define s_1448baae0_32 s_14004a9e0_33
#define s_1448bab30_32 s_14004a9e0_33
#define s_1448bac60_32 s_14004a9e0_33
#define s_1448bacc0_32 s_14004a9e0_33
#define s_1448bad10_32 s_14004a9e0_33

#define FD_SLOTS_class_146692c90 FD_SLOTS_class_14671b360
struct class_146692c90_vtbl { FD_SLOTS_class_146692c90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692c90_vtbl) == 40, "");
#define FD_SLOTS_class_146692e50 FD_SLOTS_class_14671b360
struct class_146692e50_vtbl { FD_SLOTS_class_146692e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692e50_vtbl) == 40, "");
#define FD_SLOTS_class_146692e80 FD_SLOTS_class_14671b360
struct class_146692e80_vtbl { FD_SLOTS_class_146692e80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692e80_vtbl) == 40, "");
#define FD_SLOTS_class_146692eb0 FD_SLOTS_class_14668e980
struct class_146692eb0_vtbl { FD_SLOTS_class_146692eb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692eb0_vtbl) == 40, "");
#define FD_SLOTS_class_146692ee0 FD_SLOTS_class_146692eb0
struct class_146692ee0_vtbl { FD_SLOTS_class_146692ee0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692ee0_vtbl) == 40, "");
#define FD_SLOTS_class_146692f10 FD_SLOTS_class_146692eb0
struct class_146692f10_vtbl { FD_SLOTS_class_146692f10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146692f10_vtbl) == 40, "");
#define FD_SLOTS_class_14671df68 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14671df68_vtbl { FD_SLOTS_class_14671df68 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671df68_vtbl) == 16, "");
#define FD_FIELDS_class_146692c30 \
    uint8_t _pad_0x8[120]; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4];
struct class_146692c30 {
    union {
        struct __attribute__((packed)) { union { struct class_146692c30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692c30 };
        struct __attribute__((packed)) { uint8_t _at_class_14671b360_base[1]; struct class_14671b360 class_14671b360_base; };
    };
#ifdef __cplusplus
struct class_146692c30 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692c30) == 144, "");
#define FD_FIELDS_class_146692c90 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[3]; \
    uint32_t f0x4c_32;
struct class_146692c90 { union { struct class_146692c90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692c90 
#ifdef __cplusplus
struct class_146692c90 * ctor(); struct class_146692c90 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692c90) == 80, "");
#define FD_FIELDS_class_146692e50 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64;
struct class_146692e50 { union { struct class_146692e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692e50 
#ifdef __cplusplus
struct class_146692e50 * ctor(); struct class_146692e50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692e50) == 72, "");
#define FD_FIELDS_class_146692e80 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[21]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[4];
struct class_146692e80 { union { struct class_146692e80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692e80 
#ifdef __cplusplus
struct class_146692e80 * ctor(); struct class_146692e80 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692e80) == 88, "");
#define FD_FIELDS_class_146692eb0 FD_FIELDS_class_14668e980
struct class_146692eb0 { union { struct class_146692eb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692eb0 
#ifdef __cplusplus
struct class_146692eb0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692eb0) == 64, "");
#define FD_FIELDS_class_146692ee0 FD_FIELDS_class_146692eb0 \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[49]; \
    uint16_t f0x79_16; \
    uint8_t _pad_0x7b[1]; \
    uint32_t f0x7c_32; \
    uint8_t f0x80_8; \
    uint8_t _pad_0x81[47]; \
    uint32_t f0xb0_32; \
    uint8_t _pad_0xb4[52]; \
    uint64_t f0xe8_64; \
    uint64_t f0xf0_64; \
    uint64_t f0xf8_64; \
    uint64_t f0x100_64;  \
    uint8_t _pad_0x108[8]; \
    uint64_t f0x110_64;
struct class_146692ee0 { union { struct class_146692ee0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692ee0 
#ifdef __cplusplus
struct class_146692ee0 * ctor(); struct class_146692ee0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692ee0) == 280, "");
#define FD_FIELDS_class_146692f10 FD_FIELDS_class_146692eb0 \
    uint64_t f0x40_64;  \
    uint8_t _pad_0x48[16]; \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint64_t f0x68_64;  \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint32_t f0x7c_32; \
    uint64_t f0x80_64;  \
    uint64_t f0x88_64;  \
    uint32_t f0x90_32; \
    uint32_t f0x94_32; \
    uint64_t f0x98_64;  \
    uint64_t f0xa0_64;  \
    uint32_t f0xa8_32; \
    uint32_t f0xac_32; \
    uint64_t f0xb0_64;  \
    uint64_t f0xb8_64;  \
    uint32_t f0xc0_32; \
    uint32_t f0xc4_32; \
    uint64_t f0xc8_64;  \
    uint64_t f0xd0_64;  \
    uint32_t f0xd8_32; \
    uint32_t f0xdc_32; \
    uint64_t f0xe0_64;  \
    uint64_t f0xe8_64;  \
    uint32_t f0xf0_32; \
    uint32_t f0xf4_32; \
    uint64_t f0xf8_64;  \
    uint64_t f0x100_64;  \
    uint32_t f0x108_32; \
    uint32_t f0x10c_32; \
    uint64_t f0x110_64;  \
    uint64_t f0x118_64;  \
    uint32_t f0x120_32; \
    uint32_t f0x124_32; \
    uint64_t f0x128_64;  \
    uint64_t f0x130_64;  \
    uint32_t f0x138_32; \
    uint32_t f0x13c_32; \
    uint64_t f0x140_64;  \
    uint64_t f0x148_64;  \
    uint8_t _pad_0x150[16]; \
    uint64_t f0x160_64;  \
    uint8_t _pad_0x168[16]; \
    uint64_t f0x178_64;  \
    uint8_t _pad_0x180[16]; \
    uint64_t f0x190_64;  \
    uint32_t f0x198_32; \
    uint32_t f0x19c_32; \
    uint64_t f0x1a0_64;  \
    uint64_t f0x1a8_64;  \
    uint32_t f0x1b0_32; \
    uint32_t f0x1b4_32; \
    uint64_t f0x1b8_64;  \
    uint64_t f0x1c0_64;  \
    uint8_t _pad_0x1c8[16]; \
    uint64_t f0x1d8_64;  \
    uint32_t f0x1e0_32; \
    uint32_t f0x1e4_32; \
    uint64_t f0x1e8_64;  \
    uint64_t f0x1f0_64;  \
    uint32_t f0x1f8_32; \
    uint32_t f0x1fc_32; \
    uint64_t f0x200_64;  \
    uint64_t f0x208_64;  \
    uint32_t f0x210_32; \
    uint32_t f0x214_32; \
    uint64_t f0x218_64;  \
    uint64_t f0x220_64;  \
    uint32_t f0x228_32; \
    uint32_t f0x22c_32; \
    uint64_t f0x230_64;  \
    uint64_t f0x238_64;  \
    uint32_t f0x240_32; \
    uint32_t f0x244_32; \
    uint64_t f0x248_64;  \
    uint64_t f0x250_64;  \
    uint32_t f0x258_32; \
    uint32_t f0x25c_32; \
    uint64_t f0x260_64;  \
    uint64_t f0x268_64;  \
    uint32_t f0x270_32; \
    uint32_t f0x274_32; \
    uint64_t f0x278_64;  \
    uint64_t f0x280_64;  \
    uint32_t f0x288_32; \
    uint32_t f0x28c_32; \
    uint64_t f0x290_64;  \
    uint64_t f0x298_64;  \
    uint8_t _pad_0x2a0[16]; \
    uint64_t f0x2b0_64;  \
    uint8_t _pad_0x2b8[16]; \
    uint64_t f0x2c8_64;  \
    uint8_t _pad_0x2d0[16]; \
    uint64_t f0x2e0_64;  \
    uint32_t f0x2e8_32; \
    uint32_t f0x2ec_32; \
    uint64_t f0x2f0_64;  \
    uint64_t f0x2f8_64;  \
    uint32_t f0x300_32; \
    uint32_t f0x304_32; \
    uint64_t f0x308_64;  \
    uint64_t f0x310_64;  \
    uint8_t _pad_0x318[16]; \
    uint64_t f0x328_64;  \
    uint8_t _pad_0x330[16]; \
    uint64_t f0x340_64;  \
    uint32_t f0x348_32; \
    uint32_t f0x34c_32; \
    uint64_t f0x350_64;  \
    uint64_t f0x358_64;  \
    uint32_t f0x360_32; \
    uint32_t f0x364_32; \
    uint64_t f0x368_64;  \
    uint64_t f0x370_64;  \
    uint32_t f0x378_32; \
    uint32_t f0x37c_32; \
    uint64_t f0x380_64;  \
    uint64_t f0x388_64;  \
    uint32_t f0x390_32; \
    uint32_t f0x394_32; \
    uint64_t f0x398_64;  \
    uint64_t f0x3a0_64;  \
    uint32_t f0x3a8_32; \
    uint32_t f0x3ac_32; \
    uint64_t f0x3b0_64;  \
    uint64_t f0x3b8_64;  \
    uint32_t f0x3c0_32; \
    uint32_t f0x3c4_32; \
    uint64_t f0x3c8_64;  \
    uint64_t f0x3d0_64;  \
    uint32_t f0x3d8_32; \
    uint32_t f0x3dc_32; \
    uint64_t f0x3e0_64;  \
    uint64_t f0x3e8_64;  \
    uint32_t f0x3f0_32; \
    uint32_t f0x3f4_32; \
    uint64_t f0x3f8_64;  \
    uint64_t f0x400_64;  \
    uint32_t f0x408_32; \
    uint32_t f0x40c_32; \
    uint64_t f0x410_64;  \
    uint64_t f0x418_64;
struct class_146692f10 { union { struct class_146692f10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146692f10 
#ifdef __cplusplus
struct class_146692f10 * ctor(); struct class_146692f10 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146692f10) == 1056, "");
#define FD_FIELDS_class_14671df68 \
    uint8_t _pad_0x8[16];
struct class_14671df68 { union { struct class_14671df68_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671df68 
#ifdef __cplusplus
struct class_14671df68 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671df68) == 24, "");

struct class_14659e650;
struct class_146692c30;
struct class_146692c90;
struct class_146692e50;
struct class_146692e80;
struct class_146692eb0;
struct class_146692ee0;
struct class_146692f10;
struct class_14671b360;
struct class_14671df68;

extern const uint8_t g_146692c30[];
extern const uint8_t g_146692c90[];
extern const uint8_t g_146692e80[];
extern const uint8_t g_146692eb0[];
extern const uint8_t g_146692ee0[];
extern const uint8_t g_146692f10[];
extern const uint8_t g_14671df08[];
extern const uint8_t g_14671df28[];
extern const uint8_t g_14671df48[];
extern const uint8_t g_14671df68[];
extern const uint8_t g_14671df78[];
extern const uint8_t g_14671df98[];
extern uint64_t g_146dd8df0;
extern uint64_t g_146dd8e20;
extern uint64_t g_146dd8e48;
extern uint64_t g_146dd8e78;
extern uint64_t g_146dd8ea0;
extern uint64_t g_146dd8ec0;
extern uint64_t g_146dd8f98;
extern uint64_t g_146de6d68;
extern uint64_t g_146de6ee8;
extern uint64_t g_146de7218;
extern uint64_t g_146de7238;
extern uint64_t g_146de73b8;
extern uint64_t g_149fea8f8;
extern uint64_t g_149fea900;
extern uint64_t g_149fea908;
extern uint64_t g_149fea910;
extern uint64_t g_149fea918;
extern uint64_t g_149fea920;
extern uint64_t g_149fea928;
extern uint64_t g_149fea940;
extern uint64_t g_149fea948;
extern uint64_t g_149fea950;
extern uint64_t g_149fea958;
extern uint64_t g_149fea960;
extern uint64_t g_149fea968;
extern uint64_t g_149fea970;
extern uint64_t g_149fea978;
extern uint64_t g_149fea980;
extern uint64_t g_149fea988;
extern uint64_t g_149fea990;
extern uint64_t g_149fea998;

struct class_146692f10 *sub_1448b8e60(void);
void sub_1448b8e90(uint64_t a1, struct class_146692f10 *a2);
struct class_14659e650 *class_14671df08__vf1(void);
struct class_14659e650 *class_14671df28__vf1(void);
struct class_14659e650 *class_14671df98__vf1(void);
struct class_14659e650 *class_14671df78__vf1(void);
struct class_14659e650 *class_14671df68__vf1(void);
uint64_t class_146692f10__vf1(void);
struct class_14659e650 *class_146692f10__vf2(void);
uint64_t class_146692f10__vf3(void);
uint64_t class_146692f10__vf4(void);
uint64_t class_146692eb0__vf1(void);
struct class_14659e650 *class_146692eb0__vf2(void);
uint64_t class_146692eb0__vf3(void);
uint64_t class_146692eb0__vf4(void);
struct class_146692ee0 *sub_1448ba420(void);
void sub_1448ba450(uint64_t a1, struct class_146692ee0 *a2);
uint64_t class_146692ee0__vf1(void);
struct class_14659e650 *class_146692ee0__vf2(void);
uint64_t class_146692ee0__vf3(void);
uint64_t class_146692ee0__vf4(void);
struct class_146692eb0 *sub_1448ba750(void);
void sub_1448ba780(uint64_t a1, struct class_146692eb0 *a2);
struct class_146692e80 *sub_1448ba790(void);
void sub_1448ba7c0(uint64_t a1, struct class_146692e80 *a2);
uint64_t class_146692e80__vf1(void);
struct class_14659e650 *class_146692e80__vf2(void);
uint64_t class_146692e80__vf3(void);
uint64_t class_146692e80__vf4(void);
struct class_146692e50 *sub_1448ba940(void);
uint64_t class_146692e50__vf1(void);
struct class_146692c90 *sub_1448ba9c0(void);
void sub_1448ba9f0(uint64_t a1, struct class_146692c90 *a2);
uint64_t class_146692c90__vf1(void);
struct class_14659e650 *class_146692c90__vf2(void);
uint64_t class_146692c90__vf3(void);
uint64_t class_146692c90__vf4(void);
struct class_146692c30 *sub_1448bab80(void);
void sub_1448babb0(uint64_t a1, struct class_146692c30 *a2);
uint64_t class_146692c30__vf1_off1(void);
struct class_14659e650 *class_146692c30__vf2_off1(void);
uint64_t class_146692c30__vf3_off1(void);
uint64_t class_146692c30__vf4_off1(void);

#ifdef __cplusplus
}
#endif
