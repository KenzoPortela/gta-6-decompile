#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c0d9e0_1 s_1400016d0_33
#define s_142c0e850_0 s_1400016d0_33
#define s_142c0c570_1 s_14002cd70_0
#define s_142c0d9e0_33 s_14002cd70_0
#define s_142c0de50_2 s_14002cd70_0
#define s_142c0b210_0 s_142c07d80_0
#define s_142c0b470_0 s_142c07d80_0
#define s_142c0b660_0 s_142c07d80_0
#define s_142c0b6a0_0 s_142c07d80_0
#define s_142c0b9f0_0 s_142c07d80_0
#define s_142c0ba20_0 s_142c07d80_0
#define s_142c0c6a0_0 s_142c07d80_0
#define s_142c0dc00_0 s_142c07d80_0
#define s_142c0dc60_0 s_142c07d80_0
#define s_142c0dcb0_0 s_142c07d80_0
#define s_142c0ddb0_0 s_142c07d80_0
#define s_142c0de10_0 s_142c07d80_0
#define s_142c0de50_0 s_142c07d80_0
#define s_142c0e070_0 s_142c07d80_0
#define s_142c0e8a0_0 s_142c07d80_0
#define s_142c0e9a0_0 s_142c07d80_0
#define s_142c0b6a0_32 s_140167c10_0
#define s_142c0bf80_0 s_142c0bc60_2
#define s_142c0bc60_32 s_1401b6250_0
#define s_142c0bf80_3 s_142c0bf80_2
#define s_142c0c570_0 s_142239f20_0
#define s_142c0c660_32 s_14000b830_32
#define s_142c0c660_33 s_140e06560_0
#define s_142c0c6a0_3 s_140167c10_0
#define s_142c0c860_0 s_1403c9130_33
#define s_142c0c860_32 s_140167c10_0
#define s_142c0c860_33 s_140167c10_0
#define s_142c0d010_32 s_140167c10_0
#define s_142c0d010_33 s_140167c10_0
#define s_142c0d010_34 s_142c0c860_34
#define s_142c0de30_1 s_14001b020_1
#define s_142c0de50_1 s_1401b6250_0
#define s_142c0e070_1 s_14066e510_44
#define s_142c08080_3 s_14002cd70_0

struct s_142c0bc60_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[104];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c0bc60_2) == 128, "");
struct s_142c0bf80_2 {
    uint8_t _pad_0x0[4];
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[56];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c0bf80_2) == 128, "");
struct s_142c0c660_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c0c660_0) == 40, "");
struct s_142c0c860_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[112];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint64_t f0x78_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c0c860_34) == 128, "");
struct s_142c0d010_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    union { uint32_t f0x20_32; float f0x20_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c0d010_0) == 36, "");
struct s_142c0dba0_0 {
    uint8_t _pad_0x0[416];
    uint32_t f0x1a0_32;
    uint64_t f0x1a4_64;
    uint8_t _pad_0x1ac[17];
    uint64_t f0x1bd_64;
    uint8_t _pad_0x1c5[3];
    uint32_t f0x1c8_32;
    uint16_t f0x1cc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c0dba0_0) == 462, "");
struct s_142c0de30_0 {
    uint8_t _pad_0x0[40];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[308];
    uint64_t f0x160_64;
    uint32_t f0x168_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c0de30_0) == 364, "");
#define s_142c0de50_32 class_1462e6510
#define s_142c0e070_32 class_1462e6510
#define s_142c0e850_32 class_1463e5de0
#define s_142c0d9e0_32 class_14653e240

struct s_14002cd70_0;
struct s_142c07d80_0;
struct s_142c07d80_0;
struct s_142c07d80_0;
struct s_142c07d80_0;
struct s_142c07d80_0;
struct s_142c07d80_0;
struct s_142c0bc60_2;
struct s_142c0bc60_2;
struct s_142c0bf80_2;
struct s_142c0bf80_2;
struct s_142239f20_0;
struct s_14002cd70_0;
struct s_142c0c660_0;
struct s_142c07d80_0;
struct s_140167c10_0;
struct s_1403c9130_33;
struct s_142c0d010_0;
struct s_1400016d0_33;
struct s_142c0dba0_0;
struct s_142c07d80_0;
struct s_142c07d80_0;
struct s_142c07d80_0;
struct s_142c07d80_0;
struct s_142c07d80_0;
struct s_142c0de30_0;
struct s_14001b020_1;
struct s_142c07d80_0;
struct s_1401b6250_0;
struct s_14002cd70_0;
struct s_142c07d80_0;
struct s_14066e510_44;
struct s_1400016d0_33;
struct s_142c07d80_0;
struct s_142c07d80_0;

struct s_142c0b210_0 *sub_142c0b210(struct s_142c0b210_0 *a1);
void sub_142c0b470(struct s_142c0b470_0 *a1, int32_t a2);
int32_t sub_142c0b660(struct s_142c0b660_0 *a1);
void sub_142c0b6a0(struct s_142c0b6a0_0 *a1, float a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_142c0b9f0(struct s_142c0b9f0_0 *a1, uint128_t a2, uint128_t a3, struct s_142c08080_3 *a4, uint64_t a5, uint64_t a6);
void sub_142c0ba20(struct s_142c0ba20_0 *a1, uint128_t a2, uint128_t a3, uint128_t a4, uint64_t a5, uint64_t a6, uint64_t a7);
int32_t sub_142c0bc60(uint64_t a1, uint128_t a2, struct s_142c0bc60_2 *a3, uint32_t a4);
void sub_142c0bf80(struct s_142c0bf80_0 *a1, float a2, struct s_142c0bf80_2 *a3, struct s_142c0bf80_3 *a4);
int32_t sub_142c0c570(struct s_142c0c570_0 *a1, struct s_142c0c570_1 *a2, float a3, float a4);
int8_t sub_142c0c660(struct s_142c0c660_0 *a1);
int32_t sub_142c0c6a0(struct s_142c0c6a0_0 *a1, float a2, float a3, struct s_142c0c6a0_3 *a4);
int32_t sub_142c0c860(struct s_142c0c860_0 *a1, void *a2, float a3, float a4, uint32_t a5, uint32_t a6, uint64_t a7);
int32_t sub_142c0d010(struct s_142c0d010_0 *a1, uint64_t a2, struct s_142c0d9e0_1 *a3, float a4, uint64_t a5, uint32_t a6, uint32_t a7, uint32_t a8, uint64_t a9, uint8_t a10, uint32_t a11);
void sub_142c0d9e0(void *a1, struct s_142c0d9e0_1 *a2, float a3);
struct s_142c0dba0_0 *sub_142c0dba0(struct s_142c0dba0_0 *a1);
int32_t sub_142c0dc00(struct s_142c0dc00_0 *a1, float a2);
int8_t sub_142c0dc60(struct s_142c0dc60_0 *a1);
void sub_142c0dcb0(struct s_142c0dcb0_0 *a1, float a2);
int8_t sub_142c0ddb0(struct s_142c0ddb0_0 *a1);
void sub_142c0de10(struct s_142c0de10_0 *a1, void *a2);
void sub_142c0de30(struct s_142c0de30_0 *a1, struct s_142c0de30_1 *a2);
void sub_142c0de50(struct s_142c0de50_0 *a1, struct s_142c0de50_1 *a2, struct s_142c0de50_2 *a3, uint128_t a4, uint64_t a5, uint64_t a6, uint32_t a7);
void sub_142c0e050(void *a1);
void sub_142c0e060(void *a1);
void sub_142c0e070(struct s_142c0e070_0 *a1, struct s_142c0e070_1 *a2);
void sub_142c0e850(struct s_142c0e850_0 *a1);
void sub_142c0e890(void *a1);
int32_t sub_142c0e8a0(struct s_142c0e8a0_0 *a1, float a2, struct s_142c0bc60_2 *a3, uint8_t a4);
int32_t sub_142c0e9a0(struct s_142c0e9a0_0 *a1, struct s_142c0c570_1 *a2);

#ifdef __cplusplus
}
#endif
