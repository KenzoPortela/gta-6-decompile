#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142e05c30_1 s_1400016d0_33
#define s_142e05e00_2 s_1400016d0_33
#define s_142e05e00_36 s_14002cd70_0
#define s_142e05e00_32 s_141893750_0
#define s_142e05c30_0 s_142e05a10_0
#define s_142e05e00_0 s_142e05a10_0
#define s_142e05e00_33 s_142e05a10_32
#define s_142e05c30_32 s_1400b8f40_32
#define s_142e05c30_33 s_140001440_34
#define s_142e05c30_35 s_140001440_34
#define s_142e05e00_1 s_14002dec0_2
#define s_142e05e00_34 s_1400019e0_34
#define s_142e05e00_35 s_142df1870_37
#define s_142e05e00_38 s_14000bb80_34
#define s_142e05e00_39 s_1400dd220_37
#define s_142e05e00_40 s_140001830_35
#define s_142e05e00_41 s_1400044d0_16
#define s_142e06910_32 s_140001440_34
#define s_142e06990_2 s_14005d3e0_0

struct s_142e05c30_34 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e05c30_34) == 40, "");
struct s_142e05e00_37 {
    uint8_t _pad_0x0[364];
    uint32_t f0x16c_32;
    uint8_t _pad_0x170[264];
    uint32_t f0x278_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142e05e00_37) == 636, "");

struct s_142e05a10_0;
struct s_1400016d0_33;
struct s_142e05a10_0;
struct s_14002dec0_2;
struct s_1400016d0_33;
struct s_14005d3e0_0;

void sub_142e05c30(struct s_142e05c30_0 *a1, struct s_142e05c30_1 *a2, uint32_t a3);
void sub_142e05e00(struct s_142e05e00_0 *a1, struct s_142e05e00_1 *a2, struct s_142e05e00_2 *a3, uint32_t a4);
void sub_142e06910(void *a1);
void sub_142e06990(void *a1, void *a2, struct s_142e06990_2 *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
