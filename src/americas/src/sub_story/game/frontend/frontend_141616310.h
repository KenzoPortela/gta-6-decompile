#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141616310_2 s_1400016d0_33
#define s_141616730_0 s_1400016d0_33
#define s_1416168b0_2 s_1400016d0_33
#define s_141616310_32 s_1400854e0_0
#define s_141616310_33 s_1400854e0_32
#define s_141616310_3 s_1400044d0_16
#define s_141616310_35 s_140001830_35
#define s_1416168b0_0 s_140001440_32
#define s_144ff6c20_0 s_1400854e0_0

struct s_141616310_34 {
    uint8_t _pad_0x0[376];
    uint64_t f0x178_64;
    uint8_t _pad_0x180[124];
    uint32_t f0x1fc_32;
    uint8_t _pad_0x200[4];
    uint8_t f0x204_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616310_34) == 517, "");
struct s_141616710_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141616710_2) == 24, "");

struct s_1400016d0_33;
struct s_1400044d0_16;
struct s_141616710_2;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400854e0_0;

void sub_141616310(struct s_144ff6c20_0 *a1, uint32_t a2, struct s_141616310_2 *a3, struct s_141616310_3 *a4, uint32_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9);
uint64_t sub_141616710(uint64_t a1, void *a2, struct s_141616710_2 *a3);
int32_t sub_141616730(struct s_141616730_0 *a1, void *a2, void *a3);
uint128_t sub_141616810(void *a1, void *a2, void *a3);
int8_t sub_1416168b0(struct s_1416168b0_0 *a1, uint32_t a2, struct s_1416168b0_2 *a3);

#ifdef __cplusplus
}
#endif
