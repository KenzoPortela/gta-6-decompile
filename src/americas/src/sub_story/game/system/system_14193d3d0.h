#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14193d3d0_34 s_1400016d0_33
#define s_14193d3d0_44 s_1400016d0_33
#define s_14193d3d0_46 s_14002cd70_0
#define s_14193d3d0_0 s_1408aa5f0_0
#define s_14193d3d0_32 s_140001550_32
#define s_14193d3d0_33 s_140001440_32
#define s_14193d3d0_36 s_14055d480_35
#define s_14193d3d0_39 s_140001440_34
#define s_14193d3d0_40 s_140001440_34
#define s_14193d3d0_41 s_1400535c0_34
#define s_14193d3d0_42 s_140003a10_33
#define s_14193d3d0_43 s_140003a10_33
#define s_14193d3d0_45 s_14020fcb0_36

struct s_14193d3d0_37 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d3d0_37) == 16, "");
struct s_14193d3d0_38 {
    uint8_t _pad_0x0[25];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[230];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14193d3d0_38) == 260, "");
#define s_14193d3d0_35 class_1463e5de0

struct s_1408aa5f0_0;

void sub_14193d3d0(struct s_14193d3d0_0 *a1);

#ifdef __cplusplus
}
#endif
