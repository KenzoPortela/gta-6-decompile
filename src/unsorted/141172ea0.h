#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141172ea0_32 s_1400016d0_33
#define s_141172f10_32 s_1400016d0_33
#define s_141173090_32 s_1400016d0_33
#define s_1411732c0_1 s_1400016d0_33
#define s_141173760_0 s_1400016d0_33
#define s_141173090_0 s_1401774e0_36
#define s_141172f10_0 s_140321750_0
#define s_1411731d0_0 s_140321750_0
#define s_141173760_3 s_1404f8150_0
#define s_141173090_1 s_1408fd100_0
#define s_141173680_0 s_1408fd100_0
#define s_141173a10_0 s_1408fd100_0
#define s_141172ea0_33 s_140fe5620_1
#define s_141172f10_33 s_140068c00_35
#define s_141173190_32 s_140052c00_37
#define s_1411732c0_2 s_14003d350_38
#define s_1411732c0_32 s_1400019e0_34
#define s_1411736d0_33 s_1400ca9a0_35
#define s_1411736d0_34 s_1400d0d50_35
#define s_141173760_32 s_140001550_32
#define s_141173760_33 s_1403c84d0_38
#define s_141173760_35 s_140003a10_33
#define s_141173760_37 s_140065f80_32
#define s_141173760_38 s_140003a10_33
#define s_141173760_39 s_140003a10_33
#define s_141173a10_32 s_140001440_34
#define s_140b9c700_1 s_1408fd100_0

struct s_1411732c0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint8_t _pad_0x30[8];
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t _pad_0x3c[68];
    uint32_t f0x80_32;
    uint16_t f0x84_16;
    uint8_t f0x86_8;
    uint8_t _pad_0x87[1];
    union { uint32_t f0x88_32; float f0x88_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411732c0_0) == 140, "");
struct s_1411736d0_32 {
    uint8_t _pad_0x0[2344];
    uint64_t f0x928_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411736d0_32) == 2352, "");
struct s_141173760_34 {
    uint8_t _pad_0x0[729];
    uint8_t f0x2d9_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141173760_34) == 730, "");
struct s_141173760_36 {
    uint8_t _pad_0x0[5120];
    uint64_t f0x1400_64;
    uint8_t _pad_0x1408[25];
    uint8_t f0x1421_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141173760_36) == 5154, "");
#define s_1411736d0_0 class_1463e5de0
#define s_141172ea0_0 class_1463fc300
#define s_141173220_0 class_1463fc300
#define s_1411731d0_32 class_1465b2740

struct class_1463fc300;
struct s_1408fd100_0;
struct s_1408fd100_0;
struct s_1411732c0_0;
struct s_1400016d0_33;
struct s_14003d350_38;
struct s_1408fd100_0;
#define s_1411736d0_0 class_1463e5de0
struct class_1463e5de0;
struct s_1400016d0_33;
struct s_1404f8150_0;
struct s_1408fd100_0;

uint64_t sub_141172ea0(struct class_1463fc300 *a1);
int32_t sub_141172f10(struct class_1463fc300 *a1);
int32_t sub_141173090(struct class_1463fc300 *a1, struct s_141173090_1 *a2);
int8_t sub_141173190(struct class_1463fc300 *a1);
int8_t sub_1411731d0(struct class_1463fc300 *a1);
int8_t sub_141173220(struct class_1463fc300 *a1, struct s_140b9c700_1 *a2);
struct s_1411732c0_0 *sub_1411732c0(struct s_1411732c0_0 *a1, struct s_1411732c0_1 *a2, struct s_1411732c0_2 *a3, uint8_t a4);
void sub_141173680(struct s_141173680_0 *a1, struct s_1411736d0_0 *a2, uint32_t a3);
float sub_1411736d0(struct s_1411736d0_0 *a1, uint32_t a2);
void sub_141173760(struct s_141173760_0 *a1, void *a2, void *a3, struct s_141173760_3 *a4, uint64_t a5);
void sub_141173a10(struct s_141173a10_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
