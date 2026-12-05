#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c0e1c0_32 s_1400016d0_33
#define s_140c0e5d0_0 s_1400016d0_33
#define s_140c0e610_32 s_1400016d0_33
#define s_140c0ea10_0 s_1400016d0_33
#define s_140c0f200_0 s_1400016d0_33
#define s_140c0f320_0 s_1400016d0_33
#define s_140c0e1c0_35 s_14002cd70_0
#define s_140c0e610_35 s_140280e60_34
#define s_140c0ea10_32 s_1403e5eb0_0
#define s_140c0f320_1 s_1403e5eb0_0
#define s_140c0e5d0_32 s_14005b270_35
#define s_140c0e610_1 s_140001550_33
#define s_140c0e610_36 s_140050480_35
#define s_140c0f320_32 s_140c0ea10_33
#define s_140c0ea10_34 s_140003340_34
#define s_140c0ea10_35 s_140030e90_1
#define s_140c0ea10_36 s_14014da20_44
#define s_140c0f200_33 s_140568180_33
#define s_140c0f200_35 s_140088aa0_34
#define s_140c0f200_36 s_140003340_34
#define s_140c0f320_33 s_140001550_33
#define s_145315b90_1 s_140341340_1

struct s_140c0e1c0_33 {
    uint8_t _pad_0x0[3712];
    uint32_t f0xe80_32;
    uint8_t _pad_0xe84[960];
    uint32_t f0x1244_32;
    uint8_t _pad_0x1248[4];
    uint8_t f0x124c_8;
    uint8_t _pad_0x124d[156];
    uint8_t f0x12e9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0e1c0_33) == 4842, "");
struct s_140c0e610_34 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0e610_34) == 5048, "");
struct s_140c0ea10_33 {
    uint8_t _pad_0x0[732];
    uint32_t f0x2dc_32;
    uint8_t _pad_0x2e0[440];
    union { uint32_t f0x498_32; float f0x498_f32; };
    uint8_t _pad_0x49c[60];
    uint32_t f0x4d8_32;
    uint8_t _pad_0x4dc[8424];
    union { uint32_t f0x25c4_32; float f0x25c4_f32; };
    uint8_t _pad_0x25c8[73];
    uint8_t f0x2611_8;
    uint8_t _pad_0x2612[2];
    uint8_t f0x2614_8;
    uint8_t _pad_0x2615[379];
    uint32_t f0x2790_32;
    uint8_t _pad_0x2794[204];
    union { uint32_t f0x2860_32; float f0x2860_f32; };
    uint8_t _pad_0x2864[12];
    union { uint32_t f0x2870_32; float f0x2870_f32; };
    uint8_t _pad_0x2874[109];
    uint16_t f0x28e1_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0ea10_33) == 10467, "");
struct s_140c0f200_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0f200_32) == 2352, "");
struct s_140c0f200_34 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0f200_34) == 2352, "");
struct s_140c0f3e0_32 {
    uint8_t _pad_0x0[2688];
    uint32_t f0xa80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c0f3e0_32) == 2692, "");
#define s_140c0e610_33 class_1463e5de0
#define s_140c0f320_34 class_1463e5de0
#define s_140c0e1c0_34 class_14653e240
#define s_140c0e1c0_0 class_1466d7820
#define s_140c0e610_0 class_1466d7820

struct class_1466d7820;
struct s_14092a8e0_0;
struct s_1400016d0_33;
struct s_140001550_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1403e5eb0_0;
struct s_140341340_1;

extern const uint8_t g_146184640[];
extern const uint8_t g_146184648[];

void sub_140c0e1c0(struct class_1466d7820 *a1, struct s_140c0e610_1 *a2, struct s_145315b90_1 *a3, void *a4);
int8_t sub_140c0e5c0(uint32_t a1);
int8_t sub_140c0e5d0(struct s_140c0e5d0_0 *a1);
int32_t sub_140c0e610(struct class_1466d7820 *a1, struct s_140c0e610_1 *a2);
void sub_140c0ea10(struct s_140c0ea10_0 *a1, void *a2, void *a3, uint128_t a4, uint64_t a5);
int32_t sub_140c0f200(struct s_140c0f200_0 *a1, struct s_14092a8e0_0 *a2, uint128_t a3, uint8_t a4);
int32_t sub_140c0f320(struct s_140c0f320_0 *a1, struct s_140c0f320_1 *a2);
int32_t sub_140c0f3e0(float a1, uint16_t a2);

#ifdef __cplusplus
}
#endif
