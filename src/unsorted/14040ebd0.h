#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140410080_36 s_1400016d0_33
#define s_14040ebd0_32 s_14000bb80_33
#define s_14040ebd0_33 s_140003340_34
#define s_14040f1d0_0 s_14040ec60_1
#define s_14040efb0_0 s_14040ec60_32
#define s_14040f1d0_33 s_14040ec60_32
#define s_14040ec60_33 s_14035c1a0_32
#define s_14040f1d0_32 s_140001550_32
#define s_140410720_1 s_14040f1d0_34
#define s_14040f1d0_35 s_140051d40_34
#define s_14040f1d0_36 s_140013a90_34
#define s_14040f1d0_37 s_140003a10_33
#define s_14040f1d0_38 s_140003a10_33
#define s_14040f1d0_39 s_140003a10_33
#define s_14040f660_32 s_140003c30_33
#define s_14040f680_32 s_1400df830_33
#define s_14040f700_32 s_1400262f0_0
#define s_14040f7e0_2 s_140007b80_0
#define s_14040f7e0_32 s_140001550_32
#define s_14040f7e0_33 s_140003a10_33
#define s_14040f7e0_34 s_140003a10_33
#define s_14040f7e0_36 s_14005d3e0_34
#define s_14040f7e0_37 s_14006c4f0_35
#define s_14040f7e0_38 s_14032ad40_34
#define s_14040f7e0_39 s_14002eb40_45
#define s_14040f7e0_40 s_1401329f0_0
#define s_14040f7e0_41 s_140188910_0
#define s_14040f7e0_42 s_14013ffb0_0
#define s_14040f7e0_43 s_140150ff0_33
#define s_140410080_32 s_140001550_32
#define s_140410080_33 s_140003a10_33
#define s_140410080_35 s_140003a10_33
#define s_140410080_37 s_140083200_32
#define s_140410080_38 s_140083200_33
#define s_140410080_39 s_140001440_32
#define s_140410080_40 s_140003a10_33
#define s_140410080_41 s_14002dec0_36
#define s_140410080_42 s_140001140_32
#define s_140410080_46 s_14000a5e0_32
#define s_140410740_32 s_14001a900_38
#define s_1404109b0_32 s_140001550_32
#define s_1404109b0_33 s_140003a10_33
#define s_1404109b0_34 s_14001a000_35
#define s_1404109b0_35 s_140003a10_33
#define s_1404109b0_36 s_14000bb80_33
#define s_1404109b0_37 s_140247060_32

#define FD_SLOTS_class_146324508 \
    fn_t vf0_deleting_dtor;
struct class_146324508_vtbl { FD_SLOTS_class_146324508 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324508_vtbl) == 8, "");
#define FD_SLOTS_class_1466cdac0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27;
struct class_1466cdac0_vtbl { FD_SLOTS_class_1466cdac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466cdac0_vtbl) == 224, "");
#define FD_FIELDS_class_146324508 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x8_32; \
            uint32_t f0xc_32; \
            uint8_t _pad_0x10[271]; \
            uint32_t f0x11f_32; \
            uint8_t _pad_0x123[13]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64; \
            uint8_t _pad1_0x10[272]; \
            uint8_t f0x120_8; \
            uint8_t f0x121_8; \
            uint8_t f0x122_8; \
        }; \
    };
struct class_146324508 { union { struct class_146324508_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324508 
#ifdef __cplusplus
struct class_146324508 * ctor(); struct class_146324508 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324508) == 304, "");
#define FD_FIELDS_class_1466cdac0 \
    union { \
        struct __attribute__((packed)) { \
            uint64_t f0x8_64;  \
            uint16_t f0x10_16; \
            uint16_t f0x12_16; \
            uint32_t f0x14_32; \
            union { uint32_t f0x18_32; float f0x18_f32; }; \
            uint8_t _pad_0x1c[4]; \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t _pad_0x24[12]; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[8]; \
            uint32_t f0x10_32; \
        }; \
    };
struct class_1466cdac0 { union { struct class_1466cdac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466cdac0 
#ifdef __cplusplus
float vf11(); float vf12(); float vf7(uint64_t a2, void *a3, struct s_14001b020_1 *a4); int32_t vf15(void *a2, void *a3, void *a4); int8_t vf13(void *a2, void *a3); struct class_1466cdac0 * ctor(); struct s_140118050_0 * vf23(struct s_140118050_0 *a2); uint128_t vf21(uint64_t a2, void *a3, void *a4); uint128_t vf6(uint64_t a2, void *a3, void *a4); uint128_t vf9(void *a2, void *a3); uint64_t vf16(void *a2, uint64_t a3); uint64_t vf22(); void * vf14(void *a2, void *a3, void *a4, uint64_t a5); void * vf17(void *a2, void *a3, uint8_t a4); void * vf24(struct s_1400095e0_32 *a2, struct s_1400095e0_32 *a3); void vf26(struct s_14033a450_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466cdac0) == 48, "");
struct s_14040ebd0_1 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040ebd0_1) == 60, "");
struct s_14040ec60_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040ec60_1) == 32, "");
struct s_14040ec60_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
    uint8_t f0x21_8;
    uint8_t f0x22_8;
    uint8_t _pad_0x23[1];
    uint8_t f0x24_8;
    uint8_t f0x25_8;
    uint8_t _pad_0x26[2];
    uint64_t f0x28_64;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint8_t _pad_0x38[16];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040ec60_32) == 96, "");
struct s_14040f110_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040f110_32) == 30, "");
struct s_14040f1d0_34 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[48];
    uint8_t f0xd0_8;
    uint8_t f0xd1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040f1d0_34) == 210, "");
struct s_14040f7e0_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[42];
            uint8_t f0x2a_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040f7e0_0) == 52, "");
struct s_140410080_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint8_t _pad_0x10[24];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[8];
            uint8_t f0x34_8;
            uint8_t _pad_0x35[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
            uint8_t _pad1_0x30[4];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410080_0) == 56, "");
struct s_140410080_34 {
    uint8_t _pad_0x0[4072];
    uint64_t f0xfe8_64;
    uint8_t _pad_0xff0[1112];
    uint64_t f0x1448_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410080_34) == 5200, "");
struct s_140410080_43 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[22236];
    uint32_t f0x56f0_32;
    uint8_t _pad_0x56f4[29964];
    uint32_t f0xcc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410080_43) == 52228, "");
struct s_140410080_44 {
    uint8_t _pad_0x0[45678];
    uint8_t f0xb26e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410080_44) == 45679, "");
struct s_140410080_45 {
    uint8_t _pad_0x0[2200];
    uint64_t f0x898_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410080_45) == 2208, "");
struct s_140410080_47 {
    uint8_t _pad_0x0[724];
    uint8_t f0x2d4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410080_47) == 725, "");
struct s_140410740_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140410740_1) == 16, "");
struct s_1404109b0_1 {
    uint8_t _pad_0x0[35];
    uint8_t f0x23_8;
    uint8_t _pad_0x24[24];
    uint32_t f0x3c_32;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404109b0_1) == 72, "");
#define s_14040f7e0_35 class_1462e6510
#define s_14040ec60_0 class_146324508
#define s_14040f0d0_0 class_146324508
#define s_14040f110_0 class_146324508
#define s_1404109b0_0 class_146324508

struct class_1466cdac0;
struct s_14040ebd0_1;
#define s_14040ec60_0 class_146324508
struct class_146324508;
struct s_14040ec60_1;
struct s_14040ec60_32;
#define s_14040f0d0_0 class_146324508
struct class_146324508;
#define s_14040f110_0 class_146324508
struct class_146324508;
struct s_14040ec60_1;
struct s_14040f7e0_0;
struct s_140007b80_0;
struct s_140410080_0;
struct s_14040f1d0_34;
struct s_140410740_1;
#define s_1404109b0_0 class_146324508
struct class_146324508;
struct s_1404109b0_1;

extern const uint8_t g_146165770[];
extern uint8_t g_147bd6018[];
extern uint8_t g_147bd67c8;
extern uint8_t g_147bd67c9;
extern uint8_t g_149aacaf0[];
extern uint32_t g_149df7a3c;
extern uint32_t g_149e25070;
extern uint64_t g_149e25078;
extern uint32_t g_149e25434;
extern uint64_t g_149e25438;
extern uint8_t g_14a922c08[];
extern uint64_t g_14a922c10;
extern uint8_t g_14a922ce8[];
extern uint64_t g_14a922cf0;
extern uint8_t g_14a922d08[];
extern uint64_t g_14a922d10;
extern uint8_t g_14a922eb0[];
extern uint64_t g_14a922f78;
extern uint8_t g_14a94c2d0[];
extern uint8_t g_14a94c2d4[];
extern uint8_t g_14ab46200[];
extern uint8_t g_14ab46214[];

void sub_14040ebd0(uint64_t a1, struct s_14040ebd0_1 *a2);
uint64_t sub_14040ec50(uint32_t a1);
void sub_14040ec60(struct s_14040ec60_0 *a1, struct s_14040ec60_1 *a2);
int8_t sub_14040ef80(uint32_t a1, uint32_t a2);
int8_t sub_14040ef90(struct s_14040f1d0_0 *a1);
int8_t sub_14040efb0(struct s_14040efb0_0 *a1);
int8_t sub_14040f010(uint32_t a1);
int8_t sub_14040f0d0(struct s_14040f0d0_0 *a1, uint32_t a2);
void sub_14040f110(struct s_14040f110_0 *a1, uint8_t a2);
int32_t sub_14040f1d0(struct s_14040f1d0_0 *a1);
int8_t sub_14040f640(void *a1, uint32_t a2);
int8_t sub_14040f660(uint32_t a1);
int8_t sub_14040f680(uint32_t a1);
struct s_140410080_0 *sub_14040f6d0(struct s_140410080_0 *a1, void *a2, uint32_t a3);
void *sub_14040f700(uint32_t a1);
void sub_14040f7e0(struct s_14040f7e0_0 *a1, uint64_t a2, struct s_14040f7e0_2 *a3);
struct s_140410080_0 *sub_140410080(struct s_140410080_0 *a1);
int8_t sub_140410700(uint8_t a1, struct s_140410720_1 *a2);
int32_t sub_140410720(uint8_t a1, struct s_140410720_1 *a2);
int8_t sub_140410740(void *a1, struct s_140410740_1 *a2);
void *sub_140410810(void *a1, uint64_t a2, uint64_t a3, void *a4);
void sub_1404109b0(struct s_1404109b0_0 *a1, struct s_1404109b0_1 *a2);

#ifdef __cplusplus
}
#endif
