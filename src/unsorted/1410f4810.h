#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f4b60_0 s_140995080_0
#define s_1410f4b70_0 s_140995080_0
#define s_1410f4c80_0 s_140995080_0
#define s_1410f4810_33 s_14001b020_1
#define s_1410f4810_34 s_14005bce0_47
#define s_1410f4940_0 s_14004cb50_0
#define s_1410f4990_33 s_14004cba0_33
#define s_1410f4990_34 s_14001b020_1
#define s_1410f49e0_32 s_140001550_32
#define s_1410f49e0_33 s_140003a10_33
#define s_1410f49e0_34 s_140003fc0_33
#define s_1410f4a90_32 s_1400027a0_34
#define s_1410f4a90_34 s_140005030_32
#define s_1410f4a90_35 s_140066da0_32
#define s_1410f4c80_33 s_140001550_33

struct s_1410f4990_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f4990_0) == 16, "");
struct s_1410f4990_32 {
    uint8_t _pad_0x0[832];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f4990_32) == 840, "");
struct s_1410f4a90_33 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f4a90_33) == 128, "");
struct s_1410f4c60_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint64_t f0x24_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f4c60_0) == 44, "");
struct s_1410f4c80_34 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f4c80_34) == 48, "");
#define s_1410f4c80_32 class_1462e68f0
#define s_1410f4940_2 class_14651e2f0
#define s_1410f4810_32 class_146628a10

struct class_14651e2f0;
struct s_14004cb50_0;
#define s_1410f4940_2 class_14651e2f0
struct class_14651e2f0;
struct s_1410f4990_0;
struct s_140995080_0;
struct s_140995080_0;
struct s_1410f4c60_0;
struct s_140995080_0;

extern const uint8_t g_14651e2f0[];

uint64_t sub_1410f4810(void *a1, uint64_t a2, uint32_t a3, struct class_14651e2f0 *a4);
uint64_t sub_1410f4940(struct s_1410f4940_0 *a1, uint64_t a2, struct s_1410f4940_2 *a3);
void sub_1410f4990(struct s_1410f4990_0 *a1, uint64_t a2);
void sub_1410f4b60(struct s_1410f4b60_0 *a1, void *a2);
struct s_1410f4b70_0 *sub_1410f4b70(struct s_1410f4b70_0 *a1);
struct s_1410f4c60_0 *sub_1410f4c60(struct s_1410f4c60_0 *a1);
void sub_1410f4c80(struct s_1410f4c80_0 *a1);

#ifdef __cplusplus
}
#endif
