#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d55530_32 s_1400016d0_33
#define s_142d55710_1 s_1400016d0_33
#define s_142d55530_0 s_140001440_32
#define s_142d55530_33 s_140001440_33
#define s_142d55530_34 s_140001440_34
#define s_142d55530_36 s_1400019e0_34
#define s_142d55530_37 s_1400019e0_34
#define s_142d55710_32 s_1400019e0_34
#define s_141774370_0 s_1400016d0_33
#define s_142d49600_0 s_1400016d0_33
#define s_142d49600_1 s_1400016d0_33
#define s_144ef6160_0 s_1400016d0_33

struct s_142d55530_35 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[28];
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[2904];
    uint32_t f0xb8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d55530_35) == 2960, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_140001440_32;
struct s_1400016d0_33;
struct s_1400016d0_33;

uint64_t sub_142d55530(struct s_142d55530_0 *a1, struct s_144ef6160_0 *a2, uint32_t a3, uint32_t a4, uint8_t a5);
int32_t sub_142d55710(struct s_141774370_0 *a1, struct s_142d55710_1 *a2);
int32_t sub_142d557c0(struct s_142d49600_0 *a1, struct s_142d49600_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
