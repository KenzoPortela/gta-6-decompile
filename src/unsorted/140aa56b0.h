#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aa5d30_0 s_1400f9c40_0
#define s_140aa59f0_0 s_1400ffa50_34
#define s_140aa5880_32 s_140550e30_0
#define s_140aa56b0_33 s_14001b020_1
#define s_140aa56b0_34 s_1404eb0f0_3
#define s_140aa57e0_0 s_14004cb50_0
#define s_140aa5830_33 s_14004cba0_33
#define s_140aa5830_34 s_14001b020_1
#define s_140aa5880_33 s_140548840_33
#define s_140aa59f0_33 s_140231120_60
#define s_140aa59f0_34 s_1400ca9a0_35
#define s_140aa5ab0_32 s_140036d30_32
#define s_140aa5ab0_33 s_1400715f0_33
#define s_140aa5b60_32 s_140001550_32
#define s_140aa5b60_33 s_140003a10_33
#define s_140aa5b60_34 s_140003fc0_33
#define s_140aa5b60_35 s_140003a10_33
#define s_140aa5e60_32 s_140088aa0_34
#define s_1407a0ca0_1 s_140550e30_0

struct s_140aa5830_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa5830_0) == 16, "");
struct s_140aa5830_32 {
    uint8_t _pad_0x0[1208];
    uint64_t f0x4b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa5830_32) == 1216, "");
struct s_140aa59f0_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[52];
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa59f0_32) == 96, "");
#define s_140aa5d30_1 class_1462e6510
#define s_140aa5d30_32 class_1463e5de0
#define s_140aa5e60_0 class_1463e5de0
#define s_140aa57e0_2 class_14653f2c0
#define s_140aa59a0_0 class_14653f2c0
#define s_140aa5ab0_0 class_14653f2c0
#define s_140aa56b0_32 class_146628a10

struct class_14653f2c0;
struct s_140550e30_0;
struct s_140550e30_0;
struct s_14004cb50_0;
#define s_140aa57e0_2 class_14653f2c0
struct class_14653f2c0;
struct s_140aa5830_0;
#define s_140aa59a0_0 class_14653f2c0
struct class_14653f2c0;
struct s_1400ffa50_34;
#define s_140aa5ab0_0 class_14653f2c0
struct class_14653f2c0;
struct s_1400f9c40_0;
#define s_140aa5d30_1 class_1462e6510
struct class_1462e6510;
#define s_140aa5e60_0 class_1463e5de0
struct class_1463e5de0;

extern const uint8_t g_14653f2c0[];

uint64_t sub_140aa56b0(void *a1, uint64_t a2, uint32_t a3, struct class_14653f2c0 *a4);
uint64_t sub_140aa57e0(struct s_140aa57e0_0 *a1, uint64_t a2, struct s_140aa57e0_2 *a3);
void sub_140aa5830(struct s_140aa5830_0 *a1, uint64_t a2);
void sub_140aa59a0(struct s_140aa59a0_0 *a1, uint8_t a2, uint8_t a3);
void sub_140aa59f0(struct s_140aa59f0_0 *a1, void *a2);
int32_t sub_140aa5ab0(struct s_140aa5ab0_0 *a1, uint32_t a2);
struct s_140aa5d30_0 *sub_140aa5d30(struct s_140aa5d30_0 *a1, struct s_140aa5d30_1 *a2, struct s_140550e30_0 *a3);
int8_t sub_140aa5e50(void *a1, struct s_1407a0ca0_1 *a2);
int32_t sub_140aa5e60(struct s_140aa5e60_0 *a1);

#ifdef __cplusplus
}
#endif
