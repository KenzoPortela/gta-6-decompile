#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f4a2f0_1 s_1400016d0_33
#define s_144f4a2f0_33 s_1400016d0_33
#define s_144f4a750_0 s_1400016d0_33
#define s_144f4a930_0 s_1400016d0_33
#define s_144f4a090_0 s_14018a690_0
#define s_144f4a2f0_0 s_14018a690_0
#define s_144f4a090_33 s_1402f5410_3
#define s_144f4a270_0 s_1402f5410_3
#define s_144f4a2f0_2 s_1402f5410_3
#define s_144f4a770_0 s_1402f5410_3
#define s_144f4a7b0_0 s_1402f5410_3
#define s_144f4a090_32 s_140001440_34
#define s_144f4a2a0_32 s_140007210_32
#define s_144f4a2f0_34 s_1402af490_56
#define s_144f4a2f0_35 s_1402af490_56
#define s_144f4a2f0_36 s_1402af490_56
#define s_144f4a2f0_37 s_140047cd0_0
#define s_144f4a770_32 s_140001830_35
#define s_144f4a800_32 s_140ce6e70_32
#define s_144eb6c10_0 s_14000e2a0_36

struct s_144f4a2f0_32 {
    uint8_t _pad_0x0[1488];
    uint16_t f0x5d0_16;
    uint8_t _pad_0x5d2[6];
    uint16_t f0x5d8_16;
    uint8_t _pad_0x5da[270];
    uint16_t f0x6e8_16;
    uint8_t _pad_0x6ea[22];
    uint64_t f0x700_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4a2f0_32) == 1800, "");
struct s_144f4aaf0_0 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[5508];
    uint32_t f0x15f0_32;
    uint8_t _pad_0x15f4[76];
    uint32_t f0x1640_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f4aaf0_0) == 5700, "");

struct s_14000e2a0_36;
struct s_14018a690_0;
struct s_1402f5410_3;
struct s_14018a690_0;
struct s_1400016d0_33;
struct s_1402f5410_3;
struct s_1400016d0_33;
struct s_1402f5410_3;
struct s_1402f5410_3;
struct s_1400016d0_33;
struct s_144f4aaf0_0;

void sub_144f4a090(struct s_144f4a090_0 *a1);
void *sub_144f4a270(struct s_144f4a270_0 *a1, uint32_t a2);
void *sub_144f4a2a0(uint8_t a1, uint32_t a2);
int8_t sub_144f4a2f0(struct s_144f4a2f0_0 *a1, struct s_144f4a2f0_1 *a2, struct s_144f4a2f0_2 *a3, void *a4, uint64_t a5);
uint64_t sub_144f4a750(struct s_144f4a750_0 *a1, uint128_t a2, uint8_t a3);
void *sub_144f4a770(struct s_144f4a770_0 *a1);
uint64_t sub_144f4a7b0(struct s_144f4a7b0_0 *a1);
uint64_t sub_144f4a7f0(uint32_t a1);
uint64_t sub_144f4a800(uint32_t a1);
float sub_144f4a930(struct s_144f4a930_0 *a1, uint128_t a2, uint128_t a3, uint8_t a4);
int32_t sub_144f4aa40(struct s_144eb6c10_0 *a1, void *a2);
int32_t sub_144f4aa70(struct s_144eb6c10_0 *a1, void *a2, uint32_t a3, uint32_t a4);
void sub_144f4aaf0(struct s_144f4aaf0_0 *a1, uint32_t a2, uint64_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
