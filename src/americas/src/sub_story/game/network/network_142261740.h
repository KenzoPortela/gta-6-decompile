#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422626e0_0 s_14131d270_0
#define s_142262730_0 s_14131d270_0
#define s_1422627b0_0 s_14131d270_0
#define s_142262800_0 s_14131d270_0
#define s_142262880_0 s_14131d270_0
#define s_1422628d0_0 s_14131d270_0
#define s_142262920_0 s_14131d270_0
#define s_142262a00_0 s_14131d270_0
#define s_142261820_0 s_141f69030_32
#define s_1422619e0_0 s_141f69030_32
#define s_142261d50_0 s_141f69030_32
#define s_1422620d0_0 s_141f69030_32
#define s_142262120_32 s_141f69030_32
#define s_1422625b0_0 s_141f69030_32
#define s_142262a00_32 s_141f69030_32
#define s_142261790_0 s_140003730_35
#define s_142261820_32 s_140001550_32
#define s_142261820_33 s_140003a10_33
#define s_142261820_36 s_1400b3550_70
#define s_1422619e0_32 s_1400155c0_1
#define s_1422619e0_33 s_1400155c0_1
#define s_142262120_0 s_14000cce0_41
#define s_1422626e0_32 s_140001830_35
#define s_142262730_33 s_14020b840_33
#define s_1422627b0_32 s_140003730_35
#define s_142262800_33 s_14020b840_33
#define s_142262880_32 s_140003730_35

struct s_142261740_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[8];
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142261740_0) == 64, "");
struct s_142261820_34 {
    uint8_t _pad_0x0[5240];
    uint64_t f0x1478_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142261820_34) == 5248, "");
struct s_142261820_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142261820_35) == 16, "");
struct s_142262730_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142262730_32) == 24, "");
struct s_142262800_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142262800_32) == 24, "");

struct s_142261740_0;
struct s_140003730_35;
struct s_141f69030_32;
struct s_141f69030_32;
struct s_141f69030_32;
struct s_141f69030_32;
struct s_14000cce0_41;
struct s_141f69030_32;
struct s_14131d270_0;
struct s_14131d270_0;
struct s_14131d270_0;
struct s_14131d270_0;
struct s_14131d270_0;
struct s_14131d270_0;
struct s_14131d270_0;
struct s_14131d270_0;

struct s_142261740_0 *sub_142261740(struct s_142261740_0 *a1, uint32_t a2, uint8_t a3);
void sub_142261790(struct s_142261790_0 *a1, uint32_t a2, uint8_t a3);
void sub_142261820(struct s_142261820_0 *a1);
void sub_1422619e0(struct s_1422619e0_0 *a1, uint64_t a2, void *a3);
int32_t sub_142261d50(struct s_142261d50_0 *a1, void *a2);
int8_t sub_1422620d0(struct s_1422620d0_0 *a1);
int8_t sub_142262110(uint64_t a1, uint32_t a2);
int32_t sub_142262120(struct s_142262120_0 *a1, uint32_t a2, uint32_t a3);
void sub_1422625b0(struct s_1422625b0_0 *a1);
void *sub_1422626e0(struct s_1422626e0_0 *a1, uint32_t a2);
int32_t sub_142262730(struct s_142262730_0 *a1, uint32_t a2);
int32_t sub_1422627b0(struct s_1422627b0_0 *a1, uint32_t a2);
int32_t sub_142262800(struct s_142262800_0 *a1, uint32_t a2);
int32_t sub_142262880(struct s_142262880_0 *a1, uint32_t a2);
void sub_1422628d0(struct s_1422628d0_0 *a1, uint32_t a2);
uint64_t sub_142262920(struct s_142262920_0 *a1, uint32_t a2);
int8_t sub_142262a00(struct s_142262a00_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
