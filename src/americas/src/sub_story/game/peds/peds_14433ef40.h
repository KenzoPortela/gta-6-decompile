#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14433f320_32 s_1400016d0_33
#define s_1443409c0_0 s_1400016d0_33
#define s_144340020_0 s_1401e8e10_1
#define s_1443407a0_2 s_140a7bac0_0
#define s_144340020_1 s_141c1fa00_33
#define s_1443407a0_1 s_143659ea0_2
#define s_14433ef40_1 s_140001440_32
#define s_14433ef40_32 s_1442ebee0_32
#define s_14433ef40_33 s_144229510_3
#define s_14433f160_0 s_14433f100_0
#define s_14433f160_32 s_14433f100_32
#define s_14433f160_33 s_140005030_32
#define s_14433f250_32 s_140036d30_32
#define s_14433f250_33 s_140001440_32
#define s_14433f250_34 s_140568120_33
#define s_14433f320_35 s_14000bb80_34
#define s_14433f320_36 s_140001830_35
#define s_14433f320_37 s_1404771d0_35
#define s_14433f320_38 s_1400095a0_32
#define s_14433f320_39 s_1400dd220_37
#define s_14433fbf0_33 s_140df2960_46
#define s_14433fbf0_34 s_140003fc0_36
#define s_14433fbf0_35 s_140003fc0_36
#define s_14433fd60_33 s_1418ee5d0_33
#define s_14433fd60_34 s_14000b5b0_33
#define s_144340020_32 s_14000b5b0_33
#define s_144340020_33 s_140001440_34
#define s_144340020_34 s_1438cb040_33
#define s_144340020_36 s_140564150_39
#define s_144340500_2 s_1400095e0_32
#define s_144340500_3 s_1400668b0_32
#define s_1443405e0_2 s_1400095e0_32
#define s_1443405e0_3 s_140040480_32
#define s_1443406c0_2 s_1400095e0_32
#define s_1443408a0_32 s_1412e9c40_34
#define s_1415b8d80_1 s_141015ba0_0
#define s_141015ba0_0 s_140a7ba40_1
#define s_1415c6360_2 s_1414d6b20_32
#define s_141c1fa00_33 s_140001440_32
#define s_144e6e530_1 s_1400704c0_1
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34
#define s_1456eb0f0_0 s_140095400_0

#define FD_SLOTS_class_1465d5be0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465d5be0_vtbl { FD_SLOTS_class_1465d5be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5be0_vtbl) == 24, "");
#define FD_FIELDS_class_1465d5be0 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64;
struct class_1465d5be0 { union { struct class_1465d5be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465d5be0 
#ifdef __cplusplus
uint64_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465d5be0) == 24, "");
struct s_14433f100_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[56];
    uint8_t f0x60_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433f100_0) == 97, "");
struct s_14433f100_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[7];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[156];
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[28];
    uint8_t f0xfc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433f100_32) == 253, "");
struct s_14433f250_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[12];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433f250_0) == 56, "");
struct s_14433f320_33 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433f320_33) == 2352, "");
struct s_14433f320_34 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[27];
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[68];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433f320_34) == 116, "");
struct s_14433fbf0_32 {
    uint8_t _pad_0x0[5904];
    uint64_t f0x1710_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433fbf0_32) == 5912, "");
struct s_14433fd60_32 {
    uint8_t _pad_0x0[548];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[256];
    uint32_t f0x328_32;
    uint8_t _pad_0x32c[4];
    uint64_t f0x330_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433fd60_32) == 824, "");
struct s_14433ff10_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[16];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[2];
    uint16_t f0x34_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14433ff10_0) == 54, "");
struct s_144340020_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[72];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144340020_35) == 92, "");
struct s_144340500_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144340500_32) == 16, "");
struct s_1443405e0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443405e0_32) == 16, "");
struct s_1443406c0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1443406c0_32) == 16, "");
#define s_14433fbf0_1 class_1462f7170
#define s_14433ef40_0 class_1465caa80
#define s_14433fbf0_0 class_1465cabe0
#define s_14433fd60_0 class_1465cabe0
#define s_14433ef40_2 class_1465ce8d0
#define s_144340e90_32 class_146628a10

struct class_1462f7170;
struct class_1465caa80;
struct class_1465cabe0;
struct class_1465ce8d0;
struct class_1465ce930;
struct s_140a7ba40_1;
struct s_1414d6b20_32;
struct s_140001440_32;
struct s_14433f100_0;
struct s_14433f100_0;
struct s_14433f250_0;
#define s_14433fbf0_1 class_1462f7170
struct class_1462f7170;
struct s_14433ff10_0;
struct s_1401e8e10_1;
struct s_140001440_32;
struct s_1400095e0_32;
struct s_1400668b0_32;
struct s_1400095e0_32;
struct s_140040480_32;
struct s_1400095e0_32;
struct s_143659ea0_2;
struct s_140a7bac0_0;
struct s_1400016d0_33;
struct s_1400704c0_1;
struct s_140051d40_34;
struct s_140095400_0;

extern const uint8_t g_1465ce8d0[];
extern const uint8_t g_1465d5be0[];
extern const uint8_t g_1465d9a00[];
extern const uint8_t g_14674bf64[];
extern uint8_t g_149aa39a8[];
extern uint8_t g_149aa39d8[];
extern uint8_t g_149aa39e8[];
extern uint32_t g_149aa3ad4;
extern uint64_t g_149aa3ad8;
extern uint8_t g_149aa3ae0[];
extern uint8_t g_149aa3af0[];
extern uint8_t g_149aa3b20[];
extern uint8_t g_149aa3b30[];
extern uint8_t g_149aa3b58[];
extern uint32_t g_149aa3b64;
extern uint64_t g_149aa3b68;
extern uint8_t g_149aa3b70[];
extern uint8_t g_149aa3b80[];
extern uint8_t g_149aa3d20[];
extern uint8_t g_149aa3f50[];

void sub_14433ef40(struct class_1465caa80 *a1, struct s_14433ef40_1 *a2, struct class_1465ce8d0 *a3);
void sub_14433f100(struct s_14433f100_0 *a1, uint128_t a2);
void sub_14433f160(struct s_14433f160_0 *a1, uint128_t a2, uint8_t a3, void *a4);
float sub_14433f250(struct s_14433f250_0 *a1);
int32_t sub_14433f320(struct s_144ecff10_0 *a1, void *a2);
void sub_14433fbf0(struct class_1465cabe0 *a1, struct s_14433fbf0_1 *a2);
uint64_t sub_14433fcf0(struct s_1456eb0f0_0 *a1, struct class_1465ce930 *a2);
int8_t sub_14433fd60(struct class_1465cabe0 *a1, struct class_1462f7170 *a2, void *a3, float a4);
int32_t sub_14433ff10(struct s_14433ff10_0 *a1, uint8_t a2);
float sub_14433ff90(uint32_t a1);
int32_t sub_14433ffb0(uint32_t a1);
float sub_14433ffd0(uint8_t a1);
float sub_14433fff0(uint32_t a1);
int32_t sub_144340020(struct s_144340020_0 *a1, struct s_144340020_1 *a2);
void sub_1443404d0(void *a1, uint64_t a2, struct s_1443406c0_2 *a3);
void sub_1443404e0(void *a1, uint64_t a2, struct s_1443405e0_3 *a3);
void sub_1443404f0(void *a1, uint64_t a2, struct s_144340500_3 *a3);
void sub_144340500(void *a1, uint64_t a2, struct s_144340500_2 *a3, struct s_144340500_3 *a4);
void sub_1443405e0(void *a1, uint64_t a2, struct s_1443405e0_2 *a3, struct s_1443405e0_3 *a4);
void sub_1443406c0(void *a1, uint64_t a2, struct s_1443406c0_2 *a3, struct s_1443406c0_2 *a4);
void sub_1443407a0(uint32_t a1, struct s_1443407a0_1 *a2, struct s_1443407a0_2 *a3, struct s_1415b8d80_1 *a4, uint64_t a5);
uint64_t sub_144340800(uint32_t a1);
void sub_144340850(void *a1, uint64_t a2, struct s_1443406c0_2 *a3);
void sub_144340860(void *a1, uint64_t a2, struct s_144340500_3 *a3);
void *sub_144340870(struct s_144e6e530_1 *a1);
void sub_1443408a0(void *a1, struct s_144e6e530_1 *a2, void *a3);
uint64_t sub_144340920(struct s_144e6e530_1 *a1, uint32_t a2, struct s_1415c6360_2 *a3);
void sub_144340940(void *a1, uint64_t a2, struct s_1443406c0_2 *a3);
void sub_144340950(void *a1, uint64_t a2, struct s_144340500_3 *a3);
void sub_144340960(void *a1, uint64_t a2, struct s_1443405e0_3 *a3);
void *sub_144340970(uint32_t a1, uint8_t a2);
int32_t sub_1443409c0(struct s_1443409c0_0 *a1, void *a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
int8_t class_1465ce8d0__vf1(uint64_t a1, uint32_t a2);
void *class_1465ce8d0__vf2(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
