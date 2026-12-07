#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144892620_0 s_1400016d0_33
#define s_1448926b0_1 s_1400016d0_33
#define s_1448926b0_32 s_14044cb70_0
#define s_1448925a0_32 s_140068c00_35
#define s_144892620_16 s_1401dfa60_33
#define s_144892620_32 s_14016e410_2
#define s_1448926b0_33 s_1400705e0_33
#define s_1448926b0_34 s_140231120_88
#define s_1448926b0_36 s_1400019e0_34
#define s_1448926b0_37 s_1400019e0_34
#define s_1448854e0_3 s_1400525e0_33

struct s_1448925a0_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[192];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[768];
    uint32_t f0x414_32;
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448925a0_0) == 1056, "");
struct s_1448926b0_35 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1448926b0_35) == 24, "");
#define s_144892620_1 class_1462e6510
#define s_1448926b0_0 class_1462e6510

struct s_1400525e0_33;
struct s_1448925a0_0;
struct s_1400016d0_33;
#define s_144892620_1 class_1462e6510
struct class_1462e6510;
struct s_1401dfa60_33;
#define s_1448926b0_0 class_1462e6510
struct class_1462e6510;
struct s_1400016d0_33;

void sub_1448925a0(struct s_1448925a0_0 *a1, uint32_t a2, struct s_144892620_1 *a3);
struct s_144892620_16 *sub_144892620(struct s_144892620_0 *a1, struct s_144892620_1 *a2, struct s_1448854e0_3 *a3);
void sub_1448926b0(struct s_1448926b0_0 *a1, struct s_1448926b0_1 *a2);

#ifdef __cplusplus
}
#endif
