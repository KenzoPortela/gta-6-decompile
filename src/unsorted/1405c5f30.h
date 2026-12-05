#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405c5f30_0 s_1403e5eb0_0
#define s_1405c6030_1 s_140003340_34
#define s_1405c60e0_1 s_1405c6030_1
#define s_1405c6030_32 s_140082520_32
#define s_140e466e0_0 s_1401da200_32

struct s_1405c5f30_32 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[164];
    uint32_t f0x178_32;
    uint8_t _pad_0x17c[20];
    uint32_t f0x190_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c5f30_32) == 404, "");
struct s_1405c6030_0 {
    uint8_t _pad_0x0[196];
    uint8_t f0xc4_8;
    uint8_t _pad_0xc5[363];
    uint32_t f0x230_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c6030_0) == 564, "");
struct s_1405c60e0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[672];
    uint32_t f0x2f0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c60e0_0) == 756, "");
struct s_1405c60e0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[72];
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405c60e0_32) == 84, "");
#define s_1405c5f30_2 class_1461bf888

struct s_1403e5eb0_0;
#define s_1405c5f30_2 class_1461bf888
struct class_1461bf888;
struct s_1405c6030_0;
struct s_140003340_34;
struct s_1405c60e0_0;
struct s_140003340_34;
struct s_1401da200_32;
#define s_140e466e0_1 class_1461bf888
struct class_1461bf888;

void sub_1405c5f30(struct s_1405c5f30_0 *a1, struct s_1405c6030_1 *a2, struct s_1405c5f30_2 *a3);
void sub_1405c6000(struct s_140e466e0_0 *a1, struct s_1405c60e0_1 *a2, struct s_140e466e0_1 *a3);
void sub_1405c6030(struct s_1405c6030_0 *a1, struct s_1405c6030_1 *a2);
void sub_1405c60e0(struct s_1405c60e0_0 *a1, struct s_1405c60e0_1 *a2);

#ifdef __cplusplus
}
#endif
