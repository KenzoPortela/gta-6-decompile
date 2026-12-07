#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404ae8f0_0 s_14023cbc0_0
#define s_1404af9f0_1 s_14023cbc0_0
#define s_1404aea20_32 s_14023e510_16
#define s_1404af3d0_32 s_14023e510_16
#define s_1404af560_32 s_14023e510_16
#define s_1404afee0_32 s_14023e510_16
#define s_1404af9f0_40 s_140241470_32
#define s_1404ae940_33 s_140003730_35
#define s_1404ae940_36 s_1402018a0_1
#define s_1404ae940_37 s_140384900_35
#define s_1404aeee0_32 s_140401310_35
#define s_1404aef40_32 s_14023f840_35
#define s_1404aef40_33 s_140002320_36
#define s_1404af560_1 s_1404af240_1
#define s_1404af560_33 s_1404af3d0_33
#define s_1404af3d0_36 s_140014c20_0
#define s_1404af3d0_37 s_1404ae940_34
#define s_1404af3d0_39 s_1402018a0_1
#define s_1404af3d0_40 s_140004550_0
#define s_1404af560_34 s_140241f40_2
#define s_1404af560_35 s_140014650_34
#define s_1404af560_36 s_140006c10_32
#define s_1404af820_32 s_140241f40_2
#define s_1404af820_33 s_140014650_34
#define s_1404af9f0_35 s_1403113f0_0
#define s_1404af9f0_36 s_1404ae940_34
#define s_1404af9f0_38 s_1402018a0_1
#define s_1404af9f0_39 s_14024bbb0_34
#define s_1404afe70_32 s_140001440_34
#define s_144d9e2f0_0 s_1400525e0_35
#define s_145100600_0 s_1403805c0_0

struct s_1404ae940_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[320];
    uint8_t f0x150_8;
    uint8_t _pad_0x151[15];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae940_32) == 360, "");
struct s_1404ae940_34 {
    uint8_t _pad_0x0[2552];
    uint32_t f0x9f8_32;
    uint32_t f0x9fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae940_34) == 2560, "");
struct s_1404ae940_35 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404ae940_35) == 536, "");
struct s_1404aefe0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint16_t f0x50_16;
    uint8_t _pad_0x52[2];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[84];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[4];
    uint32_t f0xbc_32;
    uint64_t f0xc0_64;
    uint8_t _pad_0xc8[4];
    uint32_t f0xcc_32;
    uint8_t _pad_0xd0[544];
    uint64_t f0x2f0_64;
    uint8_t _pad_0x2f8[104];
    uint32_t f0x360_32;
    uint32_t f0x364_32;
    uint8_t _pad_0x368[4];
    uint32_t f0x36c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404aefe0_0) == 880, "");
struct s_1404af0e0_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
    uint8_t _pad_0x38[28];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af0e0_0) == 88, "");
struct s_1404af150_3 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af150_3) == 13, "");
struct s_1404af240_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[8];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af240_1) == 40, "");
struct s_1404af3d0_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            union { uint32_t f0x8_32; float f0x8_f32; };
            union { uint32_t f0xc_32; float f0xc_f32; };
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[12];
            uint64_t f0xc_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af3d0_33) == 32, "");
struct s_1404af3d0_34 {
    uint8_t _pad_0x0[352];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af3d0_34) == 360, "");
struct s_1404af3d0_35 {
    uint8_t _pad_0x0[1216];
    uint64_t f0x4c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af3d0_35) == 1224, "");
struct s_1404af3d0_38 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af3d0_38) == 536, "");
struct s_1404af820_0 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af820_0) == 40, "");
struct s_1404af9f0_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af9f0_2) == 40, "");
struct s_1404af9f0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[336];
    uint64_t f0x160_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af9f0_32) == 360, "");
struct s_1404af9f0_34 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[44];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af9f0_34) == 96, "");
struct s_1404af9f0_37 {
    uint8_t _pad_0x0[528];
    uint64_t f0x210_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404af9f0_37) == 536, "");
struct s_1404afd50_32 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404afd50_32) == 168, "");
#define s_1404afe50_0 class_14633aab0
#define s_1404af9f0_33 class_1466cb1e0
#define s_1404ae940_0 class_146707380
#define s_1404aea20_0 class_146707380
#define s_1404aeee0_0 class_146707380
#define s_1404af3d0_0 class_146707380
#define s_1404af560_0 class_146707380
#define s_1404af9f0_0 class_146707380
#define s_1404afee0_0 class_146707380

struct class_14659e650;
struct s_14023cbc0_0;
#define s_1404ae940_0 class_146707380
struct class_146707380;
#define s_1404aea20_0 class_146707380
struct class_146707380;
#define s_1404aeee0_0 class_146707380
struct class_146707380;
struct s_1404aefe0_0;
struct s_1404af0e0_0;
struct s_1404af150_3;
struct s_1404af240_1;
#define s_1404af3d0_0 class_146707380
struct class_146707380;
#define s_1404af560_0 class_146707380
struct class_146707380;
struct s_1404af240_1;
struct s_1404af820_0;
#define s_1404af9f0_0 class_146707380
struct class_146707380;
struct s_14023cbc0_0;
struct s_1404af9f0_2;
#define s_1404afe50_0 class_14633aab0
struct class_14633aab0;
#define s_1404afee0_0 class_146707380
struct class_146707380;
struct s_1400525e0_35;
struct s_1403805c0_0;
#define s_145100c00_0 class_1463cda20
struct class_1463cda20;

extern uint64_t g_146dd62a0;
extern uint64_t g_146dd9630;
extern uint64_t g_146dd9658;
extern uint64_t g_146dd9678;
extern uint64_t g_146dd9698;
extern uint8_t g_147599ec0[];
extern uint8_t g_147599ecc;
extern uint32_t g_14aa43fe4;
extern uint32_t g_14aa44414;
extern v128_t g_14aa44430;
extern uint32_t g_14aa44564;
extern uint32_t g_14aa44994;
extern v128_t g_14aa449b0;
extern uint32_t g_14aa44ae4;
extern uint32_t g_14aa44f14;
extern v128_t g_14aa44f30;
extern uint32_t g_14aa45064;
extern uint32_t g_14aa45494;
extern v128_t g_14aa454b0;
extern uint32_t g_14aa455e4;
extern uint32_t g_14aa45a14;
extern v128_t g_14aa45a30;
extern uint32_t g_14aa45b64;
extern uint32_t g_14aa45f94;
extern v128_t g_14aa45fb0;
extern uint32_t g_14aa460e4;
extern uint32_t g_14aa46514;
extern v128_t g_14aa46530;
extern uint32_t g_14aa46664;
extern uint32_t g_14aa46a94;
extern v128_t g_14aa46ab0;

void sub_1404ae8f0(struct s_1404ae8f0_0 *a1, struct s_1404ae940_0 *a2);
void sub_1404ae940(struct s_1404ae940_0 *a1, uint128_t a2);
float sub_1404aea20(struct s_1404aea20_0 *a1, struct s_1404af9f0_1 *a2);
int8_t sub_1404aeee0(struct s_1404aeee0_0 *a1);
uint64_t sub_1404aef40(struct s_145100600_0 *a1);
int8_t sub_1404aefe0(struct s_1404aefe0_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_1404af040(uint32_t a1, float a2);
void sub_1404af060(void *a1, float a2, float a3, void *a4);
int8_t sub_1404af0e0(struct s_1404af0e0_0 *a1, void *a2, void *a3, void *a4);
int8_t sub_1404af130(float a1, uint32_t a2);
void sub_1404af150(struct s_1404af560_0 *a1, struct s_1404af9f0_1 *a2, uint8_t a3, struct s_1404af150_3 *a4);
float sub_1404af240(struct s_1404af560_0 *a1, struct s_1404af240_1 *a2, uint128_t a3);
float sub_1404af3d0(struct s_1404af3d0_0 *a1);
void sub_1404af550(struct s_145100c00_0 *a1, void *a2);
uint128_t sub_1404af560(struct s_1404af560_0 *a1, struct s_1404af560_1 *a2, uint128_t a3, uint128_t a4);
struct class_14659e650 *class_1466935b8__vf1(void);
struct class_14659e650 *class_14668d018__vf1(void);
int32_t sub_1404af820(struct s_1404af820_0 *a1);
int8_t sub_1404af9f0(struct s_1404af9f0_0 *a1, struct s_1404af9f0_1 *a2, struct s_1404af9f0_2 *a3);
void sub_1404afd10(struct s_144d9e2f0_0 *a1, void *a2);
int8_t sub_1404afd50(struct s_145100c00_0 *a1, void *a2, uint128_t a3, uint64_t a4, uint32_t a5, uint64_t a6);
int32_t sub_1404afe50(struct s_1404afe50_0 *a1, uint32_t a2, void *a3);
void *sub_1404afe70(uint32_t a1, uint32_t a2);
void *sub_1404afee0(struct s_1404afee0_0 *a1);
void sub_1404aff50(void *a1, void *a2);

#ifdef __cplusplus
}
#endif
