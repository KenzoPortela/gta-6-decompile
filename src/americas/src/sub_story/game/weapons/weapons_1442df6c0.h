#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_1442df910_36 s_140212fd0_33
#define s_1442dfef0_36 s_140212fd0_33
#define s_1442e01e0_33 s_140212fd0_33
#define s_1442e0760_34 s_140212fd0_33
#define s_1442e0b80_33 s_140212fd0_33
#define s_1442e0c30_33 s_140212fd0_33
#define s_1442df910_32 s_140214df0_32
#define s_1442dfef0_32 s_140214df0_32
#define s_1442e01e0_32 s_140214df0_32
#define s_1442e0760_32 s_140214df0_32
#define s_1442e0b80_32 s_140214df0_32
#define s_1442e0c30_32 s_140214df0_32
#define s_1442df910_37 s_1442c1270_0
#define s_1442dfe60_33 s_1442c1270_0
#define s_1442dfef0_37 s_1442c1270_0
#define s_1442e0110_1 s_1442c1270_0
#define s_1442e0120_0 s_1442c1270_0
#define s_1442e02e0_0 s_1442c1270_0
#define s_1442e0330_0 s_1442c1270_0
#define s_1442e0370_1 s_1442c1270_0
#define s_1442e0640_33 s_1442c1270_0
#define s_1442e0760_35 s_1442c1270_0
#define s_1442e0b70_1 s_1442c1270_0
#define s_1442df910_33 s_140096f50_136
#define s_1442df910_35 s_140001440_32
#define s_1442e0370_32 s_1442df910_38
#define s_1442e0430_33 s_1442df910_38
#define s_1442e0760_36 s_1442df910_38
#define s_1442dfe60_32 s_14004cb50_0
#define s_1442dfe60_34 s_1400668b0_32
#define s_1442dfef0_16 s_140001440_32
#define s_1442dfef0_33 s_140096f50_136
#define s_1442dfef0_35 s_1409c7720_32
#define s_1442dfef0_38 s_140003340_34
#define s_1442e0080_32 s_140001440_32
#define s_1442e0080_33 s_1400643a0_32
#define s_1442e0080_34 s_1400065c0_32
#define s_1442e0120_1 s_141620590_1
#define s_1442e01c0_0 s_1403b78f0_0
#define s_1442e0640_0 s_1442e01e0_0
#define s_1442e0b80_0 s_1442e01e0_0
#define s_1442e0c30_0 s_1442e01e0_0
#define s_1442e0f00_0 s_1442e01e0_0
#define s_1442e01e0_34 s_140ceb220_39
#define s_1442e01e0_35 s_140003340_34
#define s_1442e0370_33 s_1402018a0_1
#define s_1442e0430_32 s_140213530_1
#define s_1442e0430_34 s_14004cb50_0
#define s_1442e0430_35 s_1442c0f30_35
#define s_1442e0640_32 s_14004cb50_0
#define s_1442e0760_37 s_1403c7ca0_33
#define s_1442e0970_32 s_140001550_32
#define s_1442e0970_33 s_140001550_33
#define s_1442e0970_34 s_1400ce820_33
#define s_1442e0b70_0 s_140052c00_37
#define s_1442e0f00_32 s_140001440_32
#define s_1442e0f00_33 s_1400643a0_32
#define s_1442e0f00_34 s_1400065c0_32
#define s_1442e0f00_35 s_14004cb50_0
#define s_1442e0f00_36 s_140001440_32
#define s_1442e1620_1 s_140118050_0
#define s_1442e1620_32 s_143180830_1
#define s_144db7a60_0 s_140214df0_32

#define FD_SLOTS_class_1465cc8d0 FD_SLOTS_class_14647da00
struct class_1465cc8d0_vtbl { FD_SLOTS_class_1465cc8d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc8d0_vtbl) == 104, "");
#define FD_FIELDS_class_1465cc8d0 FD_FIELDS_class_14647da00 \
    union { \
        struct __attribute__((packed)) { \
            uint32_t f0x30_32; \
            uint32_t f0x34_32; \
            uint32_t f0x38_32; \
            union { uint32_t f0x3c_32; float f0x3c_f32; }; \
            uint32_t f0x40_32; \
        }; \
        struct __attribute__((packed)) { \
            uint64_t f0x30_64; \
        }; \
    };
struct class_1465cc8d0 { union { struct class_1465cc8d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc8d0 
#ifdef __cplusplus
int8_t vf5(); struct class_1465cc8d0 * ctor(struct class_1465cc770 *a2, void *a3); struct class_1465cc8d0 * vf3(uint32_t a2); struct s_140001440_32 * vf6(); void ctor_2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc8d0) == 68, "");
struct s_1442df910_38 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[32];
    uint32_t f0x34_32;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442df910_38) == 60, "");
struct s_1442e01e0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[24];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e01e0_0) == 64, "");
struct s_1442e0c30_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[48];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[148];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[8];
    union { uint32_t f0xdc_32; float f0xdc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e0c30_34) == 224, "");
struct s_1442e0f00_37 {
    uint8_t _pad_0x0[96];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[220];
    uint8_t f0x14c_8;
    uint8_t _pad_0x14d[7];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e0f00_37) == 341, "");
#define s_1442df910_34 class_1462e6510
#define s_1442dfef0_34 class_1462e6510
#define s_1442e0970_0 class_1462e6510
#define s_1442e0110_0 class_1465cc8d0
#define s_1442e0370_0 class_1465cc8d0
#define s_1442e0430_0 class_1465cc8d0
#define s_1442e0760_0 class_1465cc8d0
#define s_1442df6c0_32 class_146628a10
#define s_1442df840_32 class_146628a10
#define s_1442e0760_33 class_146657060

struct class_14659e650;
struct class_1465cc770;
struct class_1465cc8d0;
struct s_140001440_32;
#define s_1442e0110_0 class_1465cc8d0
struct class_1465cc8d0;
struct s_1442c1270_0;
struct s_1442c1270_0;
struct s_141620590_1;
struct s_1403b78f0_0;
struct s_1442e01e0_0;
struct s_1442c1270_0;
struct s_1442c1270_0;
struct s_1442c1270_0;
struct s_1442e01e0_0;
#define s_1442e0760_0 class_1465cc8d0
struct class_1465cc8d0;
#define s_1442e0970_0 class_1462e6510
struct class_1462e6510;
struct s_140052c00_37;
struct s_1442c1270_0;
struct s_1442e01e0_0;
struct s_1442e01e0_0;
struct s_1442e01e0_0;
struct s_140118050_0;
struct s_140214df0_32;

extern const uint8_t g_1461636c0[];
extern const uint8_t g_146172fc0[];
extern const uint8_t g_1465cc8d0[];
extern uint64_t g_146cca300;
extern uint32_t g_149aa0810;
extern uint32_t g_149aa3178;
extern uint32_t g_149aa317c;

int8_t class_1465cc770__vf5(uint64_t a1, uint32_t a2);
void *class_1465cc770__vf6(uint64_t a1, void *a2);
struct class_14659e650 *class_1465cc770__vf8(void);
int8_t class_1465cc8d0__vf0(uint64_t a1, uint32_t a2);
void *class_1465cc8d0__vf1(uint64_t a1, void *a2);
void sub_1442e0080(struct s_144db7a60_0 *a1);
void sub_1442e0110(struct s_1442e0110_0 *a1, struct s_1442e0110_1 *a2, float a3);
void sub_1442e0120(struct s_1442e0120_0 *a1, struct s_1442e0120_1 *a2);
int32_t sub_1442e0190(float a1, void *a2);
int32_t sub_1442e01c0(struct s_1442e01c0_0 *a1);
int8_t sub_1442e01e0(struct s_1442e01e0_0 *a1);
float sub_1442e02e0(struct s_1442e02e0_0 *a1, uint32_t a2);
uint128_t sub_1442e0330(struct s_1442e0330_0 *a1, uint32_t a2);
void sub_1442e0370(struct class_1465cc8d0 *a1, struct s_1442e0370_1 *a2);
void sub_1442e0430(struct class_1465cc8d0 *a1);
uint64_t sub_1442e0640(struct s_1442e0640_0 *a1, void *a2);
__regs_t sub_1442e0760(struct s_1442e0760_0 *a1);
int32_t sub_1442e0970(struct s_1442e0970_0 *a1, uint32_t a2, uint32_t a3, uint128_t a4);
void sub_1442e0b70(struct s_1442e0b70_0 *a1, struct s_1442e0b70_1 *a2);
uint64_t sub_1442e0b80(struct s_1442e0b80_0 *a1, void *a2);
float sub_1442e0c10(uint8_t a1);
void sub_1442e0c30(struct s_1442e0c30_0 *a1, void *a2, void *a3, uint128_t a4, uint32_t a5);
void sub_1442e0f00(struct s_1442e0f00_0 *a1, void *a2);
int8_t sub_1442e1620(struct s_144db7a60_0 *a1, struct s_1442e1620_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
