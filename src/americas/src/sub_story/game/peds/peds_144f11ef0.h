#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f12640_0 s_140380920_0
#define s_144f129e0_0 s_140380920_0
#define s_144f12410_0 s_1403813a0_32
#define s_144f129c0_0 s_1405c79c0_0
#define s_144f128d0_0 s_1405d9310_33
#define s_144f11ef0_32 s_140283cf0_32
#define s_144f11ef0_34 s_14000b5b0_33
#define s_144f120d0_32 s_140001440_34
#define s_144f120d0_36 s_14003d350_38
#define s_144f120d0_37 s_14003d350_38
#define s_144f120d0_38 s_14003d350_38
#define s_144f12450_32 s_140014250_35
#define s_144f12450_33 s_1402340c0_33
#define s_144f12450_34 s_1402340c0_33
#define s_144f124c0_32 s_14001a900_38
#define s_144f12500_32 s_1406ff350_33
#define s_144f12550_32 s_140014c60_34
#define s_144f12640_32 s_140001440_34
#define s_144f127f0_32 s_140001440_34
#define s_144f127f0_33 s_140051d40_34
#define s_144f127f0_34 s_1400d5340_47
#define s_144f127f0_35 s_14185b200_32
#define s_144f127f0_36 s_140829800_37
#define s_144f129e0_32 s_14000b5b0_33
#define s_144f12a60_0 s_140003fc0_0
#define s_144f12a60_32 s_140283cf0_32
#define s_144f12a60_35 s_14008e7c0_32

struct s_144f120d0_34 {
    uint8_t _pad_0x0[72];
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[101];
    uint8_t f0xb1_8;
    uint8_t _pad_0xb2[26];
    uint8_t f0xcc_8;
    uint8_t _pad_0xcd[191];
    uint32_t f0x18c_32;
    uint8_t _pad_0x190[48];
    uint32_t f0x1c0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f120d0_34) == 452, "");
struct s_144f120d0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[304];
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f120d0_35) == 330, "");
struct s_144f12a60_33 {
    uint8_t _pad_0x0[172];
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[132];
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f12a60_33) == 309, "");
struct s_144f12a60_34 {
    uint8_t _pad_0x0[36];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[268];
    uint8_t f0x134_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f12a60_34) == 309, "");
#define s_144f120d0_33 class_1462e6510
#define s_144f12420_0 class_1462e6510
#define s_144f11ef0_33 class_1463cbb20
#define s_144f12590_0 class_1463fa7b8

struct class_1463cbb20;
struct s_1403813a0_32;
#define s_144f12420_0 class_1462e6510
struct class_1462e6510;
#define s_144f12590_0 class_1463fa7b8
struct class_1463fa7b8;
struct s_140380920_0;
struct s_1405d9310_33;
struct s_1405c79c0_0;
struct s_140380920_0;
struct s_140003fc0_0;

void sub_144f11ef0(void);
uint64_t class_1463cbb20__vf9(struct class_1463cbb20 *self);
int8_t sub_144f12410(struct s_144f12410_0 *a1);
int32_t sub_144f12420(struct s_144f12420_0 *a1);
int32_t sub_144f12450(uint32_t a1);
void *sub_144f124c0(void *a1, int8_t a2);
void *sub_144f12500(uint32_t a1);
int8_t sub_144f12550(void *a1, uint8_t a2);
uint64_t sub_144f12590(struct s_144f12590_0 *a1);
uint64_t sub_144f12640(struct s_144f12640_0 *a1);
uint64_t sub_144f127f0(uint32_t a1);
void sub_144f128d0(struct s_144f128d0_0 *a1);
struct s_144f129c0_0 *sub_144f129c0(struct s_144f129c0_0 *a1, uint8_t a2);
int32_t sub_144f129e0(struct s_144f129e0_0 *a1, void *a2);
void sub_144f12a60(struct s_144f12a60_0 *a1);

#ifdef __cplusplus
}
#endif
