#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_140668d50_33 s_1400016d0_33
#define s_140669080_0 s_1400016d0_33
#define s_1406692d0_32 s_1400016d0_33
#define s_140668f90_0 s_1400b2bd0_32
#define s_140668f90_32 s_1401d85a0_36
#define s_1406691e0_0 s_1403ac8e0_33
#define s_140668d50_32 s_14000b5b0_33
#define s_140668f90_34 s_140057c80_38
#define s_140669080_32 s_1401ff050_33
#define s_140669080_34 s_140013a90_34
#define s_140669080_36 s_14002eb40_36
#define s_1406692d0_34 s_14048a690_39
#define s_140669510_0 s_14004a9e0_33

#define FD_SLOTS_class_14665f830 FD_SLOTS_class_1463fa7c0
struct class_14665f830_vtbl { FD_SLOTS_class_14665f830 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665f830_vtbl) == 1056, "");
#define FD_FIELDS_class_14665f830 FD_FIELDS_class_1463fa7c0
struct class_14665f830 {
    union {
        struct __attribute__((packed)) { union { struct class_14665f830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665f830 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf20(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int32_t vf32(uint32_t a2, struct s_140003340_34 *a3, void *a4); int32_t vf85(); int8_t vf75(struct s_1411b4a70_33 *a2, struct s_1400016d0_33 *a3, uint32_t a4); int8_t vf9(); struct class_14665f830 * ctor(struct s_1401013c0_1 *a2, float a3); struct class_14665f830 * ctor_2(struct s_1400016d0_33 *a2); struct class_14665f830 * ctor_3(struct class_1466ca950 *a2); struct class_14665f830 * ctor_3(struct class_1466ca950 *a2, uint64_t x1); struct class_14665f830 * deleting_dtor(uint32_t a2); struct class_14665f830 * vf4(); uint64_t vf30(); uint64_t vf31(); uint64_t vf59(struct s_1400016d0_33 *a2, struct s_14118be40_2 *a3); uint64_t vf61(); uint64_t vf72(struct s_1400016d0_33 *a2, struct s_1400189b0_35 *a3); uint64_t vf77(uint32_t a2, struct class_1461bf888 *a3, struct s_1400016d0_33 *a4, uint64_t a5); uint64_t vf84(); uint64_t vf87(); void vf33(); void vf95();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14665f830) == 2936, "");
struct s_140668f90_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140668f90_33) == 24, "");
struct s_140669080_33 {
    uint8_t _pad_0x0[136];
    uint64_t f0x88_64;
    uint64_t f0x90_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140669080_33) == 152, "");
struct s_140669080_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140669080_35) == 40, "");
struct s_140669250_32 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint8_t _pad_0x44[216];
    uint32_t f0x11c_32;
    uint8_t _pad_0x120[72];
    uint8_t f0x168_8;
    uint8_t _pad_0x169[23];
    uint8_t f0x180_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140669250_32) == 385, "");
struct s_1406692d0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint8_t _pad_0x18[8];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[64];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[88];
            uint8_t f0xc4_8;
            uint8_t _pad_0xc5[5];
            uint8_t f0xca_8;
            uint8_t _pad_0xcb[5];
            uint32_t f0xd0_32;
            union { uint32_t f0xd4_32; float f0xd4_f32; };
            uint8_t _pad_0xd8[72];
            uint32_t f0x120_32;
            uint8_t _pad_0x124[4];
            uint64_t f0x128_64;
            uint16_t f0x130_16;
            uint16_t f0x132_16;
            uint8_t _pad_0x134[4];
            uint64_t f0x138_64;
            uint16_t f0x140_16;
            uint16_t f0x142_16;
            uint8_t _pad_0x144[4];
            uint64_t f0x148_64;
            uint64_t f0x150_64;
            uint8_t _pad_0x158[4];
            uint8_t f0x15c_8;
            uint8_t _pad_0x15d[16];
            uint64_t f0x16d_64;
            uint8_t _pad_0x175[7];
            uint32_t f0x17c_32;
            uint32_t f0x180_32;
            uint8_t _pad_0x184[4];
            uint32_t f0x188_32;
            uint8_t _pad_0x18c[4];
            uint64_t f0x190_64;
            uint8_t _pad_0x198[24];
            uint8_t f0x1b0_8;
            uint8_t _pad_0x1b1[23];
            uint8_t f0x1c8_8;
            uint8_t _pad_0x1c9[23];
            uint8_t f0x1e0_8;
            uint8_t _pad_0x1e1[15];
            uint32_t f0x1f0_32;
            uint8_t _pad_0x1f4[4];
            uint8_t f0x1f8_8;
            uint8_t _pad_0x1f9[31];
            uint8_t f0x218_8;
            uint8_t f0x219_8;
            uint8_t f0x21a_8;
            uint8_t _pad_0x21b[1];
            uint32_t f0x21c_32;
            uint32_t f0x220_32;
            uint8_t f0x224_8;
            uint8_t f0x225_8;
            uint8_t f0x226_8;
            uint8_t f0x227_8;
            uint8_t f0x228_8;
            uint8_t f0x229_8;
            uint8_t _pad_0x22a[6];
            uint8_t f0x230_8;
            uint8_t f0x231_8;
            uint8_t _pad_0x232[1];
            uint8_t f0x233_8;
            uint8_t f0x234_8;
            uint8_t _pad_0x235[3];
            uint64_t f0x238_64;
            uint32_t f0x240_32;
            uint8_t _pad_0x244[4];
            uint64_t f0x248_64;
            uint8_t f0x250_8;
            uint8_t _pad_0x251[3];
            uint8_t f0x254_8;
            uint8_t _pad_0x255[3];
            uint64_t f0x258_64;
            uint8_t _pad_0x260[8];
            uint8_t f0x268_8;
            uint8_t _pad_0x269[7];
            uint64_t f0x270_64;
            uint8_t _pad_0x278[56];
            uint32_t f0x2b0_32;
            uint8_t _pad_0x2b4[20];
            uint32_t f0x2c8_32;
            uint8_t _pad_0x2cc[52];
            uint32_t f0x300_32;
            uint32_t f0x304_32;
            uint8_t _pad_0x308[4];
            uint32_t f0x30c_32;
            uint32_t f0x310_32;
            union { uint32_t f0x314_32; float f0x314_f32; };
            uint32_t f0x318_32;
            uint8_t _pad_0x31c[8];
            uint32_t f0x324_32;
            uint32_t f0x328_32;
            uint8_t _pad_0x32c[20];
            uint32_t f0x340_32;
            uint8_t _pad_0x344[4];
            uint32_t f0x348_32;
            uint8_t _pad_0x34c[4];
            uint8_t f0x350_8;
            uint8_t f0x351_8;
            uint8_t f0x352_8;
            uint8_t f0x353_8;
            uint8_t f0x354_8;
            uint8_t f0x355_8;
            uint8_t f0x356_8;
            uint8_t f0x357_8;
            uint32_t f0x358_32;
            uint8_t f0x35c_8;
            uint8_t f0x35d_8;
            uint8_t _pad_0x35e[130];
            uint64_t f0x3e0_64;
            uint32_t f0x3e8_32;
            uint8_t _pad_0x3ec[4];
            uint16_t f0x3f0_16;
            uint8_t _pad_0x3f2[2];
            uint64_t f0x3f4_64;
            uint32_t f0x3fc_32;
            uint8_t _pad_0x400[20];
            uint64_t f0x414_64;
            uint32_t f0x41c_32;
            uint8_t _pad_0x420[16];
            uint64_t f0x430_64;
            uint8_t _pad_0x438[16];
            uint64_t f0x448_64;
            uint32_t f0x450_32;
            uint8_t _pad_0x454[4];
            uint16_t f0x458_16;
            uint8_t _pad_0x45a[2];
            uint64_t f0x45c_64;
            uint32_t f0x464_32;
            uint8_t _pad_0x468[4];
            uint32_t f0x46c_32;
            uint32_t f0x470_32;
            uint32_t f0x474_32;
            uint8_t f0x478_8;
            uint8_t _pad_0x479[3];
            uint32_t f0x47c_32;
            uint32_t f0x480_32;
            uint8_t _pad_0x484[448];
            uint16_t f0x644_16;
            uint8_t _pad_0x646[6];
            uint16_t f0x64c_16;
            uint8_t _pad_0x64e[114];
            uint64_t f0x6c0_64;
            uint64_t f0x6c8_64;
            uint8_t _pad_0x6d0[12];
            uint32_t f0x6dc_32;
            uint8_t f0x6e0_8;
            uint8_t _pad_0x6e1[3];
            uint32_t f0x6e4_32;
            uint32_t f0x6e8_32;
            uint8_t _pad_0x6ec[12];
            uint32_t f0x6f8_32;
            uint8_t _pad_0x6fc[8];
            uint32_t f0x704_32;
            uint8_t _pad_0x708[4];
            uint32_t f0x70c_32;
            uint8_t _pad_0x710[80];
            uint8_t f0x760_8;
            uint8_t f0x761_8;
            uint8_t f0x762_8;
            uint8_t _pad_0x763[45];
            uint8_t f0x790_8;
            uint8_t _pad_0x791[3];
            uint32_t f0x794_32;
            uint32_t f0x798_32;
            uint8_t _pad_0x79c[20];
            uint8_t f0x7b0_8;
            uint8_t _pad_0x7b1[23];
            uint32_t f0x7c8_32;
            uint8_t _pad_0x7cc[60];
            uint32_t f0x808_32;
            uint8_t _pad_0x80c[60];
            uint32_t f0x848_32;
            uint8_t _pad_0x84c[4];
            uint64_t f0x850_64;
            uint8_t _pad_0x858[48];
            uint64_t f0x888_64;
            uint8_t _pad_0x890[16];
            uint32_t f0x8a0_32;
            uint32_t f0x8a4_32;
            uint8_t _pad_0x8a8[36];
            uint32_t f0x8cc_32;
            uint8_t _pad_0x8d0[32];
            uint16_t f0x8f0_16;
            uint16_t f0x8f2_16;
            uint8_t _pad_0x8f4[8];
            uint16_t f0x8fc_16;
            uint8_t _pad_0x8fe[10];
            uint8_t f0x908_8;
            uint8_t _pad_0x909[6];
            uint8_t f0x90f_8;
            uint8_t _pad_0x910[4];
            uint8_t f0x914_8;
            uint8_t _pad_0x915[459];
            union { uint32_t f0xae0_32; float f0xae0_f32; };
            uint8_t _pad_0xae4[2764];
            uint32_t f0x15b0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[320];
            uint64_t f0x140_64;
            uint8_t _pad1_0x148[12];
            uint8_t f0x154_8;
            uint8_t _pad1_0x155[251];
            uint64_t f0x250_64;
            uint8_t _pad1_0x258[233];
            uint8_t f0x341_8;
            uint8_t f0x342_8;
            uint8_t f0x343_8;
            uint8_t _pad1_0x344[12];
            uint64_t f0x350_64;
            uint8_t _pad1_0x358[4];
            uint16_t f0x35c_16;
            uint8_t _pad1_0x35e[158];
            uint64_t f0x3fc_64;
            uint8_t _pad1_0x404[96];
            uint64_t f0x464_64;
            uint8_t _pad1_0x46c[756];
            uint32_t f0x760_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[852];
            uint32_t f0x354_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406692d0_0) == 5556, "");
#define s_1406692d0_33 class_1463ca1c0
#define s_140669570_0 class_14665f830

struct class_14665f830;
struct s_1400b2bd0_32;
struct s_1400016d0_33;
struct s_1403ac8e0_33;
struct s_14004a9e0_33;

extern const uint8_t g_1462e3db8[];
extern uint8_t g_149e3f840[];
extern uint8_t g_149e3f848[];
extern uint64_t g_149e40600;

int8_t sub_140668f60(struct s_140669080_0 *a1, uint32_t a2);
int32_t sub_140668f90(struct s_140668f90_0 *a1);
void *sub_140669080(struct s_140669080_0 *a1, uint32_t a2, uint8_t a3);
uint64_t sub_1406691e0(struct s_1406691e0_0 *a1, uint128_t a2, uint8_t a3);
uint64_t sub_140669250(void *a1, uint128_t a2, uint8_t a3);
uint64_t sub_1406692d0(struct class_14665f830 *a1);
int32_t sub_1406694f0(uint32_t a1);
int32_t sub_140669510(struct s_140669510_0 *a1);
int8_t sub_140669570(struct class_14665f830 *a1);

#ifdef __cplusplus
}
#endif
