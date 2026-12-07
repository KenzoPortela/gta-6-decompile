#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14000aa70.h"
#define s_144f40590_0 s_1400016d0_33
#define s_144f40660_1 s_1400016d0_33
#define s_144f40cd0_0 s_1400016d0_33
#define s_144f40ef0_1 s_1400016d0_33
#define s_144f40f70_1 s_1400016d0_33
#define s_144f412b0_0 s_1400016d0_33
#define s_144f42480_1 s_1400016d0_33
#define s_144f42a90_0 s_1400016d0_33
#define s_144f42e00_0 s_1400016d0_33
#define s_144f42e00_32 s_1400016d0_33
#define s_144f41850_0 s_140047220_0
#define s_144f41d70_32 s_140068c00_37
#define s_144f41e90_0 s_1400b8fb0_32
#define s_144f41d10_0 s_141dc4d50_0
#define s_144f3fde0_33 s_140a30630_34
#define s_144f3fde0_34 s_140003a10_33
#define s_144f3fde0_35 s_1400b6b80_33
#define s_144f40540_32 s_1400df830_33
#define s_144f40610_32 s_140015330_32
#define s_144f40940_32 s_14001b020_1
#define s_144f40ac0_32 s_1401004e0_35
#define s_144f40c40_32 s_1400cbc00_38
#define s_144f40cd0_34 s_1402f8260_0
#define s_144f40ef0_32 s_140014c20_0
#define s_144f40f70_32 s_140014c20_0
#define s_144f40f70_33 s_140001440_34
#define s_144f40f70_34 s_140036ff0_33
#define s_144f41080_32 s_140001550_32
#define s_144f41080_33 s_14005c700_43
#define s_144f41080_34 s_140031a00_38
#define s_144f41080_35 s_140003a10_33
#define s_144f414d0_32 s_140001550_32
#define s_144f414d0_33 s_140003a10_33
#define s_144f414d0_34 s_140046740_34
#define s_144f414d0_35 s_140003a10_33
#define s_144f41620_32 s_140001550_32
#define s_144f41620_33 s_140003a10_33
#define s_144f41620_34 s_140046740_34
#define s_144f417b0_1 s_140005a50_0
#define s_144f41850_35 s_1400b46e0_32
#define s_144f41850_37 s_1400b46e0_32
#define s_144f41d10_1 s_14005d3e0_0
#define s_144f41d65_0 s_140003340_34
#define s_144f41e80_0 s_1401004e0_33
#define s_144f41e90_33 s_140073030_34
#define s_144f41e90_34 s_140001140_32
#define s_144f41e90_35 s_1401d7580_32
#define s_144f41e90_36 s_1401d7580_32
#define s_144f42210_32 s_1400feec0_32
#define s_144f42280_0 s_14006dfe0_1
#define s_144f423f0_0 s_140051d40_34
#define s_144f423f0_2 s_140129c40_0
#define s_144f423f0_32 s_140860bd0_35
#define s_144f42570_0 s_140052c00_37
#define s_144f425a0_0 s_14003aff0_32
#define s_144f425f0_0 s_14003aff0_32
#define s_144f42640_0 s_144f425f0_0
#define s_144f42740_0 s_1418bb130_34
#define s_144f42960_1 s_140231120_104
#define s_144f42a40_0 s_1400095e0_32
#define s_144f42a90_1 s_140014c60_34
#define s_144f42a90_32 s_140014c60_34
#define s_144f42a90_35 s_1400535c0_34
#define s_144f42e50_32 s_1400019e0_34
#define s_144f42e50_33 s_1400df830_33
#define s_144f42e50_34 s_1400b87b0_33
#define s_1400b5f60_1 s_1400016d0_33
#define s_1400b8fb0_1 s_1400016d0_33

#define FD_SLOTS_class_146500c10 FD_SLOTS_class_1465004b0
struct class_146500c10_vtbl { FD_SLOTS_class_146500c10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146500c10_vtbl) == 56, "");
#define FD_FIELDS_class_146500c10 FD_FIELDS_class_1465004b0 \
    union { \
        struct __attribute__((packed)) { \
            union { uint32_t f0x20_32; float f0x20_f32; }; \
            uint8_t _pad_0x24[4]; \
            uint64_t f0x28_64;  \
            union { uint32_t f0x30_32; float f0x30_f32; }; \
            uint8_t _pad_0x34[4]; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x20_64; \
        }; \
    };
struct class_146500c10 { union { struct class_146500c10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146500c10 
#ifdef __cplusplus
struct class_146500c10 * ctor(struct s_140231120_104 *a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146500c10) == 56, "");
struct s_144f40cd0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f40cd0_33) == 20, "");
struct s_144f40f70_0 {
    uint8_t _pad_0x0[252];
    uint32_t f0xfc_32;
    uint8_t _pad_0x100[30];
    uint8_t f0x11e_8;
    uint8_t f0x11f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f40f70_0) == 288, "");
struct s_144f414d0_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[47];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[24];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[24];
    uint64_t f0x70_64;
    uint8_t _pad_0x78[24];
    uint64_t f0x90_64;
    uint8_t _pad_0x98[24];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[24];
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[24];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f414d0_0) == 248, "");
struct s_144f41850_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f41850_32) == 32, "");
struct s_144f41850_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f41850_33) == 32, "");
struct s_144f41850_34 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f41850_34) == 16, "");
struct s_144f41850_36 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f41850_36) == 16, "");
struct s_144f41a30_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[8];
            uint64_t f0x50_64;
            uint64_t f0x58_64;
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint64_t f0x90_64;
            uint64_t f0x98_64;
            uint64_t f0xa0_64;
            uint64_t f0xa8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[64];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f41a30_1) == 176, "");
struct s_144f41e90_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f41e90_32) == 24, "");
struct s_144f42240_0 {
    uint8_t _pad_0x0[3];
    uint8_t f0x3_8;
    uint8_t _pad_0x4[10];
    uint16_t f0xe_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f42240_0) == 16, "");
struct s_144f42a90_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f42a90_33) == 32, "");
struct s_144f42a90_34 {
    uint8_t _pad_0x0[592];
    uint64_t f0x250_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f42a90_34) == 600, "");
#define s_144f40eb0_0 class_1462e6510
#define s_144f42390_0 class_1462e6510
#define s_144f404e0_0 class_1462e68f0
#define s_144f40540_0 class_1462e68f0
#define s_144f407b0_0 class_1462e68f0
#define s_144f40880_0 class_1462e68f0
#define s_144f40940_0 class_1462e68f0
#define s_144f40a50_0 class_1462e68f0
#define s_144f41080_1 class_1462e68f0
#define s_144f41d70_1 class_1462e68f0
#define s_144f42e50_1 class_1462e68f0
#define s_144f3fde0_32 class_1463e5de0
#define s_144f40940_33 class_1463e5de0
#define s_144f40cd0_32 class_1463e5de0
#define s_144f40eb0_32 class_1463e5de0
#define s_144f40ef0_33 class_1463e5de0
#define s_144f41e90_2 class_1463e5de0
#define s_144f41080_0 class_14646d060
#define s_144f40660_0 class_14646e7e0
#define s_144f40710_0 class_14646e7e0
#define s_144f42530_0 class_1465005b0
#define s_144f42550_0 class_1465005b0
#define s_144f42690_0 class_1465005b0
#define s_144f426e0_0 class_1465005b0
#define s_144f429f0_0 class_146500c10
#define s_144f40cd0_35 class_146628a10
#define s_144f42a90_36 class_146628a10

struct class_1462e6510;
struct class_1462e68f0;
struct class_14646d060;
struct class_14646d6d0;
struct class_14646d8b0;
struct class_1465004b0;
struct class_1465005b0;
struct class_146500c10;
struct s_1400016d0_33;
#define s_1400b7600_2 class_1462e79e0
struct class_1462e79e0;
struct s_1400016d0_33;
struct s_1400016d0_33;
#define s_144f40660_0 class_14646e7e0
struct class_14646e7e0;
struct s_1400016d0_33;
#define s_144f40710_0 class_14646e7e0
struct class_14646e7e0;
#define s_144f407b0_0 class_1462e68f0
struct class_1462e68f0;
#define s_144f40880_0 class_1462e68f0
struct class_1462e68f0;
#define s_144f40940_0 class_1462e68f0
struct class_1462e68f0;
#define s_144f40a50_0 class_1462e68f0
struct class_1462e68f0;
struct s_1400016d0_33;
#define s_144f40eb0_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;
struct s_144f40f70_0;
struct s_1400016d0_33;
#define s_144f41080_1 class_1462e68f0
struct class_1462e68f0;
struct s_1400016d0_33;
struct s_144f414d0_0;
struct s_140005a50_0;
struct s_140047220_0;
struct s_144f41a30_1;
struct s_141dc4d50_0;
struct s_14005d3e0_0;
struct s_140003340_34;
struct s_1401004e0_33;
struct s_1400b8fb0_32;
#define s_144f41e90_2 class_1463e5de0
struct class_1463e5de0;
struct s_144f42240_0;
struct s_14006dfe0_1;
#define s_144f42390_0 class_1462e6510
struct class_1462e6510;
struct s_140051d40_34;
struct s_140129c40_0;
struct s_1400016d0_33;
struct s_140052c00_37;
struct s_14003aff0_32;
struct s_14003aff0_32;
struct s_14003aff0_32;
#define s_144f42690_0 class_1465005b0
struct class_1465005b0;
#define s_144f426e0_0 class_1465005b0
struct class_1465005b0;
struct s_1418bb130_34;
struct s_140231120_104;
#define s_144f429f0_0 class_146500c10
struct class_146500c10;
struct s_1400095e0_32;
struct s_1400016d0_33;
struct s_140014c60_34;
struct s_1400016d0_33;
#define s_144f43760_2 class_1462e79e0
struct class_1462e79e0;

extern const uint8_t g_1462e79e0[];
extern const uint8_t g_1465004b0[];
extern const uint8_t g_1465005b0[];
extern const uint8_t g_146500c10[];
extern uint64_t g_14999b0a8;
extern uint32_t g_14999b114;

void sub_144f404a0(struct class_1462e68f0 *a1);
void sub_144f404b0(struct class_1462e68f0 *a1);
int8_t sub_144f404e0(struct class_1462e68f0 *a1);
void sub_144f40510(struct s_144f40660_0 *a1, struct s_144f41e90_2 *a2, struct s_144f40660_1 *a3);
int32_t sub_144f40540(struct class_1462e68f0 *a1);
int32_t sub_144f40590(struct s_144f40590_0 *a1, uint64_t a2);
int8_t sub_144f40600(uint32_t a1);
int8_t sub_144f40610(uint32_t a1);
void sub_144f40660(struct s_144f40660_0 *a1, struct s_144f40660_1 *a2);
int8_t sub_144f40700(uint32_t a1);
void sub_144f40710(struct s_144f40710_0 *a1);
void *sub_144f407b0(struct s_144f407b0_0 *a1, struct s_1400b7600_2 *a2);
void *sub_144f40850(struct s_1400b5f60_1 *a1, struct s_144f43760_2 *a2);
int8_t sub_144f40880(struct s_144f40880_0 *a1, uint32_t a2);
void sub_144f40940(struct s_144f40940_0 *a1);
int32_t sub_144f40a50(struct s_144f40a50_0 *a1);
uint64_t class_1462e68f0__vf59(struct class_1462e68f0 *self);
uint64_t class_14633e180__vf59_off1(struct class_1462e6510 *self);
uint64_t sub_144f40cd0(struct s_144f40cd0_0 *a1);
int8_t sub_144f40eb0(struct s_144f40eb0_0 *a1);
void sub_144f40ef0(void *a1, struct s_144f40ef0_1 *a2);
void sub_144f40f70(struct s_144f40f70_0 *a1, struct s_144f40f70_1 *a2);
void sub_144f41080(struct class_14646d8b0 *a1, struct s_144f41080_1 *a2, uint32_t a3);
void *sub_144f412b0(struct s_144f412b0_0 *a1, void *a2);
int32_t sub_144f413e0(void *a1, void *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint64_t a8, uint64_t a9);
struct s_144f414d0_0 *sub_144f414d0(struct s_144f414d0_0 *a1);
int32_t sub_144f41620(struct s_144f41850_0 *a1);
float sub_144f417b0(void *a1, struct s_144f417b0_1 *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7);
void sub_144f41850(struct s_144f41850_0 *a1, void *a2, float a3, float a4, uint32_t a5);
void sub_144f41a30(void *a1, struct s_144f41a30_1 *a2, uint32_t a3, uint32_t a4, uint32_t a5);
void *sub_144f41cf0(void *a1, uint32_t a2);
void sub_144f41d10(struct s_144f41d10_0 *a1, struct s_144f41d10_1 *a2);
uint64_t sub_144f41d65(struct s_144f41d65_0 *a1);
uint64_t class_14646d6d0__vf1(struct class_14646d6d0 *self, struct class_1462e68f0 *a2);
void *sub_144f41e80(struct s_144f41e80_0 *a1, void *a2);
void sub_144f41e90(struct s_144f41e90_0 *a1, void *a2, struct s_144f41e90_2 *a3);
int32_t sub_144f42210(struct s_144f42240_0 *a1, uint32_t a2, uint32_t a3);
void *sub_144f42240(struct s_144f42240_0 *a1, uint32_t a2);
uint64_t sub_144f42280(struct s_144f42280_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
int32_t class_1465005b0__vf1(struct class_1465005b0 *self);
void *sub_144f42390(struct s_144f42390_0 *a1);
uint64_t sub_144f423f0(struct s_144f423f0_0 *a1, uint64_t a2, struct s_144f423f0_2 *a3, uint64_t a4);
void sub_144f42480(struct class_1465005b0 *a1, struct s_144f42480_1 *a2);
void sub_144f42530(struct class_1465005b0 *a1);
__regs_t sub_144f42550(struct class_1465005b0 *a1, float a2);
void sub_144f42570(struct s_144f42570_0 *a1, struct s_144f42740_0 *a2);
void sub_144f425a0(struct s_144f425a0_0 *a1, void *a2);
void sub_144f425f0(struct s_144f425f0_0 *a1, uint128_t a2);
void sub_144f42640(struct s_144f42640_0 *a1, uint128_t a2);
void sub_144f42690(struct s_144f42690_0 *a1, uint128_t a2);
void sub_144f426e0(struct s_144f426e0_0 *a1, struct s_1400b8fb0_1 *a2, uint128_t a3);
int32_t sub_144f42740(struct s_144f42740_0 *a1);
uint64_t sub_144f42830(struct s_144f42960_1 *a1, uint64_t a2, uint64_t a3, uint64_t a4);
uint64_t sub_144f429f0(struct s_144f429f0_0 *a1, uint32_t a2);
float sub_144f42a40(struct s_144f42a40_0 *a1, uint8_t a2);
void *sub_144f42a90(struct s_144f42a90_0 *a1, struct s_144f42a90_1 *a2);
int8_t sub_144f42e00(struct s_144f42e00_0 *a1);
uint64_t class_14646d060__vf1(struct class_14646d060 *self, struct class_1462e68f0 *a2);

#ifdef __cplusplus
}
#endif
