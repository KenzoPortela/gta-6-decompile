#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ae9bb0_1 s_140ae9890_2
#define s_140ae9bb0_32 s_1400f9c40_32
#define s_140ae9bb0_33 s_140080e00_33
#define s_140ae9bb0_34 s_14004d0b0_0
#define s_140ae9bb0_35 s_140050480_35
#define s_140ae9bb0_36 s_140057c80_38
#define s_140ae9bb0_37 s_140014250_35
#define s_140ae9bb0_38 s_1401b6170_1
#define s_140ae9bb0_39 s_140003730_35
#define s_140aea080_32 s_1400f9c40_32
#define s_140aea0d0_32 s_1400065c0_32
#define s_140aea0d0_33 s_14003bf10_33
#define s_140aea0d0_34 s_140073030_34
#define s_140aea0d0_35 s_14003bf10_33
#define s_140aea170_1 s_1405faa30_1
#define s_140aea170_32 s_140001830_35
#define s_140aea170_33 s_1405faa30_33
#define s_140aea2a0_1 s_140040120_33
#define s_140aea380_1 s_140137e80_32
#define s_140aeaaf0_2 s_140aea380_2
#define s_140aeaf20_2 s_140aea380_2
#define s_140aea380_32 s_140001550_32
#define s_140aea380_34 s_140003a10_33
#define s_140aea380_35 s_140003a10_33
#define s_140aea880_32 s_140001550_32
#define s_140aea880_33 s_140001550_33
#define s_140aea880_34 s_140003a10_33
#define s_140aea880_35 s_140003fc0_33
#define s_140aeaaf0_0 s_1400095e0_35
#define s_140aeaf20_32 s_1401994f0_36
#define s_140aeaf20_33 s_14013b5a0_40
#define s_140aeb290_32 s_140067d10_33
#define s_140aeb300_2 s_140040120_33
#define s_140aeb440_3 s_14007c4d0_32
#define s_14141e9c0_0 s_140aea380_0
#define s_14141e9c0_1 s_140aea380_0

struct s_140aea170_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea170_0) == 16, "");
struct s_140aea380_0 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea380_0) == 72, "");
struct s_140aea380_2 {
    union {
        struct __attribute__((packed)) {
            union { uint32_t f0x0_32; float f0x0_f32; };
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            union { uint32_t f0x20_32; float f0x20_f32; };
            union { uint32_t f0x24_32; float f0x24_f32; };
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            uint8_t _pad_0x38[8];
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[8];
            uint64_t f0x40_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea380_2) == 72, "");
struct s_140aea380_33 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea380_33) == 72, "");
struct s_140aea840_0 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[8];
    uint64_t f0x44_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aea840_0) == 76, "");
struct s_140aeaaf0_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[24];
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeaaf0_1) == 40, "");
struct s_140aeaf20_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeaf20_0) == 88, "");
struct s_140aeaf20_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aeaf20_1) == 88, "");
#define s_140ae9bb0_0 class_1465cec30
#define s_140aea0d0_0 class_1465cec30

struct class_1466a6a00;
#define s_140ae9bb0_0 class_1465cec30
struct class_1465cec30;
struct s_140ae9890_2;
#define s_140aea0d0_0 class_1465cec30
struct class_1465cec30;
struct s_140aea170_0;
struct s_1405faa30_1;
struct s_140040120_33;
struct s_140aea380_0;
struct s_140137e80_32;
struct s_140aea380_2;
struct s_140aea840_0;
struct s_1400095e0_35;
struct s_140aeaaf0_1;
struct s_140aea380_2;
struct s_140aeaf20_0;
struct s_140aeaf20_1;
struct s_140aea380_2;
struct s_140040120_33;
struct s_14007c4d0_32;
struct s_140aea380_0;
struct s_140aea380_0;

extern const v256_t g_146182d00;
extern const uint8_t g_1466a6a00[];
extern uint8_t g_147c24d50[];
extern uint32_t g_147c24d54;
extern uint32_t g_147c24d58;
extern uint32_t g_147c24d5c;

float sub_140ae9bb0(struct s_140ae9bb0_0 *a1, struct s_140ae9bb0_1 *a2, uint32_t a3);
int8_t sub_140aea080(struct s_140aea0d0_0 *a1, uint32_t a2, uint32_t a3);
uint64_t sub_140aea0d0(struct s_140aea0d0_0 *a1);
int32_t sub_140aea170(struct s_140aea170_0 *a1, struct s_140aea170_1 *a2);
void *sub_140aea2a0(struct s_140aea380_0 *a1, struct s_140aea2a0_1 *a2, void *a3);
void sub_140aea370(struct s_140aea380_0 *a1, struct s_140aea380_1 *a2, struct s_140aea380_2 *a3);
uint128_t sub_140aea380(struct s_140aea380_0 *a1, struct s_140aea380_1 *a2, struct s_140aea380_2 *a3);
uint64_t sub_140aea7f0(uint32_t a1, uint32_t a2);
uint64_t sub_140aea800(uint32_t a1, uint32_t a2);
uint128_t sub_140aea840(struct s_140aea840_0 *a1);
void sub_140aea880(void);
void sub_140aeaaf0(struct s_140aeaaf0_0 *a1, struct s_140aeaaf0_1 *a2, struct s_140aeaaf0_2 *a3);
int8_t sub_140aeae40(void *a1, void *a2, void *a3, void *a4);
uint64_t sub_140aeae80(uint128_t a1, uint128_t a2, uint128_t a3, uint128_t a4);
uint128_t sub_140aeaf20(struct s_140aeaf20_0 *a1, struct s_140aeaf20_1 *a2, struct s_140aeaf20_2 *a3);
uint64_t sub_140aeb290(uint32_t a1, uint32_t a2);
void *sub_140aeb300(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, struct s_140aeb300_2 *a3, uint128_t a4, uint64_t a5);
void sub_140aeb440(struct s_14141e9c0_0 *a1, struct s_14141e9c0_1 *a2, uint128_t a3, struct s_140aeb440_3 *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
