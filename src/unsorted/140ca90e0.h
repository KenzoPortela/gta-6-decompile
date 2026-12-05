#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "unsorted/1403d5c20.h"
#define s_140ca9d10_2 s_14002cd70_0
#define s_140ca9d10_33 s_14002eb40_35
#define s_140ca9d10_32 s_140038650_32
#define s_140ca9d10_0 s_140095710_0
#define s_140ca96f0_0 s_140215660_0
#define s_140caa260_32 s_140369600_34
#define s_140ca99d0_0 s_1403de360_1
#define s_140caa1d0_32 s_1407b2dc0_32
#define s_140ca9a70_32 s_140c30ba0_1
#define s_140caa2c0_0 s_140c39e10_36
#define s_140caa330_0 s_140c39e10_36
#define s_140caa330_32 s_140c3a350_32
#define s_140ca91d0_0 s_1400095e0_32
#define s_140ca9320_0 s_140014c60_34
#define s_140ca9360_32 s_140001440_32
#define s_140ca96f0_1 s_140ca9500_1
#define s_140ca9a70_1 s_140ca9500_1
#define s_140ca9500_34 s_140ca9500_33
#define s_140ca96f0_33 s_140001440_32
#define s_140ca99d0_32 s_140014250_35
#define s_140ca99d0_33 s_140359540_36
#define s_140ca9a70_0 s_14014bac0_33
#define s_140ca9a70_33 s_14003eee0_32
#define s_140ca9a70_34 s_140001440_32
#define s_140ca9cc0_1 s_1400095e0_35
#define s_140ca9d10_34 s_140095710_34
#define s_140ca9fa0_32 s_140001440_32
#define s_140caa0b0_32 s_1400f9670_36
#define s_140caa110_0 s_140014c20_0
#define s_140caa110_32 s_140244b70_32
#define s_140caa1d0_33 s_140384c90_32
#define s_140caa370_32 s_140295a80_34
#define s_140caa600_0 s_140014c20_0
#define s_140caa600_2 s_1400548c0_2
#define s_140caa600_32 s_140522830_32
#define s_140caa9b0_32 s_140150ab0_32
#define s_140caa9b0_33 s_140003ab0_36
#define s_140caaa10_0 s_140151590_0
#define s_140caab00_32 s_140007b80_0
#define s_140caab60_0 s_140151590_0
#define s_1403de360_1 s_140001440_32

#define FD_SLOTS_class_1465163d0 FD_SLOTS_class_146516410
struct class_1465163d0_vtbl { FD_SLOTS_class_1465163d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465163d0_vtbl) == 64, "");
#define FD_FIELDS_class_1465163d0 FD_FIELDS_class_146516410 \
    union { \
        struct __attribute__((packed)) { \
            uint8_t _pad_0x8[32]; \
            uint64_t f0x28_64; \
            uint8_t _pad_0x30[80]; \
            uint64_t f0x80_64; \
            uint64_t f0x88_64; \
            uint64_t f0x90_64; \
            uint16_t f0x98_16; \
            uint8_t _pad_0x9a[86]; \
            uint64_t f0xf0_64; \
            uint64_t f0xf8_64; \
            uint64_t f0x100_64; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[144]; \
            uint32_t f0x98_32; \
        }; \
    };
struct class_1465163d0 { union { struct class_1465163d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465163d0 
#ifdef __cplusplus
int32_t vf5(void *a2, int32_t a3); int32_t vf7(uint64_t a2, uint64_t a3); int8_t vf1(); int8_t vf4(void *a2, uint32_t a3); struct class_1465163d0 * deleting_dtor(uint32_t a2); void vf2(); void vf3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465163d0) == 264, "");
struct s_140ca9360_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca9360_0) == 40, "");
struct s_140ca9500_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca9500_1) == 88, "");
struct s_140ca9500_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca9500_32) == 64, "");
struct s_140ca9500_33 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint8_t f0x14_8;
            uint8_t _pad_0x15[3];
            uint8_t f0x18_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[8];
            uint64_t f0x8_64;
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca9500_33) == 25, "");
struct s_140ca96f0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[336];
    uint64_t f0x158_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ca96f0_32) == 352, "");
struct s_140caa430_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[12];
            uint32_t f0x1c_32;
            uint64_t f0x20_64;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caa430_0) == 52, "");
struct s_140caa600_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[408];
    uint64_t f0x1a0_64;
    uint8_t _pad_0x1a8[72];
    uint64_t f0x1f0_64;
    uint64_t f0x1f8_64;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140caa600_33) == 520, "");
#define s_140ca93c0_0 class_1461da2d0
#define s_140ca9410_0 class_1461da2d0
#define s_140caa1d0_34 class_146400770
#define s_140caa260_0 class_146400770
#define s_140caa1d0_0 class_1465b24e0
#define s_140caa370_0 class_1465b24e0
#define s_140caa500_0 class_1465b26a0
#define s_140caa050_0 class_1465b2740
#define s_140caa0b0_0 class_1465b2740
#define s_140ca90e0_32 class_146628a10
#define s_140ca9c20_32 class_146628a10
#define s_140caab60_32 class_146628a10

struct class_1461da2d0;
struct class_1463cb580;
struct class_1463d5980;
struct class_1465163d0;
struct class_146516450;
struct class_1465431d0;
struct class_146545240;
struct class_1465b24e0;
struct class_1465b26a0;
struct class_1465d2220;
struct s_1400095e0_32;
struct s_140014c60_34;
struct s_140ca9360_0;
struct s_140ca9500_1;
struct s_140215660_0;
struct s_140ca9500_1;
struct s_140001440_32;
struct s_14014bac0_33;
struct s_140ca9500_1;
struct s_1400095e0_35;
struct s_140095710_0;
struct s_14002cd70_0;
#define s_140caa050_0 class_1465b2740
struct class_1465b2740;
#define s_140caa0b0_0 class_1465b2740
struct class_1465b2740;
struct s_140014c20_0;
#define s_140caa1d0_0 class_1465b24e0
struct class_1465b24e0;
#define s_140caa260_0 class_146400770
struct class_146400770;
struct s_140c39e10_36;
struct s_140c39e10_36;
struct s_140caa430_0;
#define s_140caa500_0 class_1465b26a0
struct class_1465b26a0;
struct s_140014c20_0;
struct s_1400548c0_2;
struct s_140151590_0;
struct s_140151590_0;

extern const uint8_t g_1465163d0[];
extern const uint8_t g_1465d2220[];
extern uint64_t g_149feefc0;

void sub_140ca91c0(struct class_146545240 *a1);
uint128_t sub_140ca91d0(struct s_140ca91d0_0 *a1);
void sub_140ca9320(struct s_140ca9320_0 *a1, uint64_t a2);
struct s_140ca9360_0 *sub_140ca9360(struct s_140ca9360_0 *a1, uint64_t a2);
void sub_140ca93c0(struct class_1461da2d0 *a1);
void sub_140ca9410(struct class_1461da2d0 *a1);
void sub_140ca96f0(struct s_140ca96f0_0 *a1, struct s_140ca96f0_1 *a2, float a3);
int32_t sub_140ca99d0(struct s_140ca99d0_0 *a1);
void sub_140ca9a70(struct s_140ca9a70_0 *a1, struct s_140ca9a70_1 *a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6);
struct class_1465d2220 *class_14647b640__vf4(uint64_t a1, struct s_140ca9cc0_1 *a2);
void sub_140ca9d00(struct s_140ca9d10_0 *a1, void *a2, struct s_140ca9d10_2 *a3);
uint64_t sub_140ca9d10(struct s_140ca9d10_0 *a1, void *a2, struct s_140ca9d10_2 *a3);
void sub_140caa050(struct s_140caa050_0 *a1);
void sub_140caa0b0(struct s_140caa0b0_0 *a1, uint64_t a2);
void sub_140caa110(struct s_140caa110_0 *a1, uint128_t a2);
void sub_140caa1d0(struct s_140caa1d0_0 *a1);
void sub_140caa260(struct s_140caa260_0 *a1, uint32_t a2);
void sub_140caa2c0(struct s_140caa2c0_0 *a1, uint128_t a2);
void sub_140caa330(struct s_140caa330_0 *a1, float a2);
void sub_140caa430(struct s_140caa430_0 *a1, uint64_t a2, uint32_t a3);
void sub_140caa500(struct s_140caa500_0 *a1);
void sub_140caa600(struct s_140caa600_0 *a1, uint32_t a2, struct s_140caa600_2 *a3);
void sub_140caa9b0(uint32_t a1);
void sub_140caaa10(struct s_140caaa10_0 *a1, uint32_t a2, void *a3);
int8_t sub_140caab00(void *a1, uint64_t a2);
void sub_140caab60(struct s_140caab60_0 *a1, uint32_t a2, struct class_146545240 *a3);

#ifdef __cplusplus
}
#endif
