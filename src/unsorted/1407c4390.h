#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407c52a0_33 s_1400016d0_33
#define s_1407c52a0_0 s_1401651a0_0
#define s_1407c5210_1 s_140194bd0_0
#define s_1407c5880_32 s_1403b4f50_33
#define s_1407c4900_2 s_1404b7120_2
#define s_1407c4e50_2 s_1404b7120_2
#define s_1407c4900_35 s_1404b7120_32
#define s_1407c4e50_33 s_1404b7120_32
#define s_1407c4900_1 s_1404f09f0_1
#define s_1407c4e50_1 s_1404f09f0_1
#define s_1407c4390_0 s_140003fc0_0
#define s_1407c4390_33 s_1400193b0_32
#define s_1407c4390_35 s_1400193b0_32
#define s_1407c47d0_0 s_140003fc0_0
#define s_1407c4900_33 s_1407c4900_32
#define s_1407c4900_36 s_1400f68b0_32
#define s_1407c4900_38 s_140002320_36
#define s_1407c4e50_32 s_140002320_36
#define s_1407c4e50_34 s_140001440_34
#define s_1407c5210_0 s_14035c1a0_32
#define s_1407c52a0_32 s_1400095e0_35
#define s_1407c52a0_34 s_1407c38a0_34
#define s_1407c5880_1 s_1400193b0_32
#define s_140985a80_1 s_1400095e0_32
#define s_14242a0d0_1 s_1404f09f0_1

struct s_1407c4390_32 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4390_32) == 56, "");
struct s_1407c4390_34 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4390_34) == 24, "");
struct s_1407c4900_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4900_32) == 16, "");
struct s_1407c4900_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[28];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4900_34) == 72, "");
struct s_1407c4900_37 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[36];
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4900_37) == 92, "");
struct s_1407c4900_39 {
    uint8_t _pad_0x0[8];
    uint8_t f0x8_8;
    uint8_t _pad_0x9[87];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407c4900_39) == 104, "");
#define s_1407c4e50_0 class_1461d74b0

struct class_1461d74b0;
struct s_140003fc0_0;
struct s_140003fc0_0;
struct s_1404f09f0_1;
struct s_1404b7120_2;
struct s_1404f09f0_1;
struct s_1404b7120_2;
struct s_14035c1a0_32;
struct s_140194bd0_0;
struct s_1401651a0_0;
struct s_1400193b0_32;
struct s_1400095e0_32;
struct s_1404f09f0_1;

extern uint8_t g_14759a5a8[];
extern uint8_t g_14759a5b4;
extern uint32_t g_14759a5e0;
extern uint64_t g_14759a5f0;
extern uint8_t g_149d275d0[];
extern uint8_t g_149d275e0[];
extern uint8_t g_149d275f0[];

void sub_1407c4390(struct s_1407c4390_0 *a1, uint32_t a2);
struct s_1407c47d0_0 *sub_1407c47d0(struct s_1407c47d0_0 *a1, struct s_140985a80_1 *a2);
int32_t sub_1407c5210(struct s_1407c5210_0 *a1, struct s_1407c5210_1 *a2);
void sub_1407c52a0(struct s_1407c52a0_0 *a1, uint8_t a2);
void sub_1407c53b0(uint32_t a1);
uint64_t sub_1407c55a0(uint32_t a1, uint32_t a2, struct s_14242a0d0_1 *a3);
void *sub_1407c5880(void *a1, struct s_1407c5880_1 *a2);

#ifdef __cplusplus
}
#endif
