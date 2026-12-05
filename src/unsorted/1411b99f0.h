#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411b9d80_36 s_1401cd480_32
#define s_1411b9d80_33 s_140fe5c30_0
#define s_1411b99f0_33 s_14001b020_1
#define s_1411b99f0_34 s_14005bce0_47
#define s_1411b9b20_0 s_14004cb50_0
#define s_1411b9b70_33 s_14004cba0_33
#define s_1411b9b70_34 s_14001b020_1
#define s_1411b9bc0_32 s_140001550_32
#define s_1411b9bc0_33 s_140003a10_33
#define s_1411b9bc0_34 s_140003fc0_33
#define s_1411b9bc0_35 s_140003a10_33
#define s_1411b9d80_32 s_1400535c0_34
#define s_1411b9d80_35 s_1401af840_32
#define s_1411b9d80_37 s_14014ede0_34

struct s_1411b9b70_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9b70_0) == 16, "");
struct s_1411b9b70_32 {
    uint8_t _pad_0x0[584];
    uint64_t f0x248_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9b70_32) == 592, "");
struct s_1411b9d80_34 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[16];
    uint8_t f0xb0_8;
    uint8_t _pad_0xb1[35];
    uint32_t f0xd4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b9d80_34) == 216, "");
#define s_1411b9b20_2 class_146528800
#define s_1411b99f0_32 class_146628a10

struct class_146528800;
struct s_14004cb50_0;
#define s_1411b9b20_2 class_146528800
struct class_146528800;
struct s_1411b9b70_0;

extern const uint8_t g_146528800[];

uint64_t sub_1411b99f0(void *a1, uint64_t a2, uint32_t a3, struct class_146528800 *a4);
void sub_1411b9b20(struct s_1411b9b20_0 *a1, uint64_t a2, struct s_1411b9b20_2 *a3);
void sub_1411b9b70(struct s_1411b9b70_0 *a1, uint64_t a2);
void *sub_1411b9d30(void *a1);
uint128_t sub_1411b9d50(void *a1);

#ifdef __cplusplus
}
#endif
