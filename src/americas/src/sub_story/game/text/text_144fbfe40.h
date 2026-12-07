#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fbfe40_1 s_1400016d0_33
#define s_144fc00c0_0 s_1400016d0_33
#define s_144fc0140_0 s_1400016d0_33
#define s_144fc0140_1 s_1400016d0_33
#define s_144fbfe40_0 s_140113be0_0
#define s_144fc00c0_32 s_14154d240_1
#define s_144fc0140_33 s_14154d240_1
#define s_144fc0140_34 s_140481a60_33

struct s_144fc0110_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fc0110_0) == 88, "");
#define s_144fbfe40_32 class_14626b050
#define s_144fbfe40_33 class_146377600
#define s_144fc0140_32 class_146377600

struct s_140113be0_0;
struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_144fc0110_0;
struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_1477b19e4;

int32_t sub_144fbfe40(struct s_144fbfe40_0 *a1, struct s_144fbfe40_1 *a2, uint8_t a3, uint8_t a4, uint8_t a5);
int32_t sub_144fc00c0(struct s_144fc00c0_0 *a1);
int32_t sub_144fc0110(struct s_144fc0110_0 *a1);
int32_t sub_144fc0140(struct s_144fc0140_0 *a1, struct s_144fc0140_1 *a2);

#ifdef __cplusplus
}
#endif
