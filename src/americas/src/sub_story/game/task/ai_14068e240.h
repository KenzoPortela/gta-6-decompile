#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14068e250_32 s_1404660c0_32
#define s_14068e310_33 s_140006c10_32
#define s_14068e420_33 s_140001440_34
#define s_14068e420_34 s_140002320_36

struct s_14068e310_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068e310_32) == 36, "");
struct s_14068e420_32 {
    uint8_t _pad_0x0[1708];
    uint32_t f0x6ac_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068e420_32) == 1712, "");
struct s_14068e500_1 {
    uint8_t _pad_0x0[64];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068e500_1) == 96, "");
struct s_14068e500_32 {
    uint8_t _pad_0x0[1832];
    uint64_t f0x728_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068e500_32) == 1840, "");
struct s_14068e500_33 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[71];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14068e500_33) == 80, "");
#define s_14068e250_0 class_1462e6510
#define s_14068e310_0 class_1462e6510
#define s_14068e500_2 class_1462e6510
#define s_14068e250_33 class_1463e5de0

#define s_14068e250_0 class_1462e6510
struct class_1462e6510;
#define s_14068e310_0 class_1462e6510
struct class_1462e6510;
struct s_14068e500_1;
#define s_14068e500_2 class_1462e6510
struct class_1462e6510;

int8_t sub_14068e240(struct s_14068e250_0 *a1);
int8_t sub_14068e250(struct s_14068e250_0 *a1);
void *sub_14068e2f0(uint32_t a1);
int32_t sub_14068e310(struct s_14068e310_0 *a1, struct s_14068e500_1 *a2);
void *sub_14068e420(uint32_t a1);
void *sub_14068e4e0(void *a1);
void sub_14068e500(uint64_t a1, struct s_14068e500_1 *a2, struct s_14068e500_2 *a3);

#ifdef __cplusplus
}
#endif
