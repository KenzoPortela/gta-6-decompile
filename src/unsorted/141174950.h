#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141174950_33 s_140562ff0_32
#define s_141174950_35 s_140562ff0_32
#define s_141174950_37 s_140562ff0_32
#define s_141174950_39 s_140562ff0_32
#define s_141174950_41 s_140562ff0_32
#define s_141174950_43 s_140562ff0_32
#define s_141174950_45 s_140562ff0_32
#define s_141174950_47 s_140562ff0_32
#define s_141174950_49 s_140562ff0_32
#define s_141174950_51 s_140562ff0_32
#define s_141174950_53 s_140562ff0_32
#define s_141174950_55 s_140562ff0_32
#define s_141174950_57 s_140562ff0_32
#define s_141174950_59 s_140562ff0_32
#define s_141175750_0 s_1400ce2c0_32
#define s_141175750_33 s_140003340_34
#define s_1411757b0_1 s_14006be10_32
#define s_141175850_1 s_14006be10_32

struct s_141175750_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141175750_32) == 24, "");
struct s_1411757b0_0 {
    uint8_t _pad_0x0[216];
    uint64_t f0xd8_64;
    uint64_t f0xe0_64;
    uint64_t f0xe8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411757b0_0) == 240, "");
#define s_141174950_32 class_146514390
#define s_141174950_34 class_146514390
#define s_141174950_36 class_146514390
#define s_141174950_38 class_146514390
#define s_141174950_40 class_146514390
#define s_141174950_42 class_146514390
#define s_141174950_44 class_146514390
#define s_141174950_46 class_146514390
#define s_141174950_48 class_146514390
#define s_141174950_50 class_146514390
#define s_141174950_52 class_146514390
#define s_141174950_54 class_146514390
#define s_141174950_56 class_146514390
#define s_141174950_58 class_146514390
#define s_141175850_0 class_146514390
#define s_141174950_0 class_1465441a0

struct class_1465441a0;
struct s_1400ce2c0_32;
struct s_1411757b0_0;
struct s_14006be10_32;
#define s_141175850_0 class_146514390
struct class_146514390;
struct s_14006be10_32;

void *sub_1411756d0(uint32_t a1, uint32_t a2);
uint64_t sub_141175710(uint32_t a1, uint32_t a2);
uint64_t sub_141175750(struct s_141175750_0 *a1, uint32_t a2);
uint64_t sub_141175780(float a1, uint128_t a2);
uint64_t sub_1411757b0(struct s_1411757b0_0 *a1, struct s_1411757b0_1 *a2, uint64_t a3);
void sub_141175850(struct s_141175850_0 *a1, struct s_141175850_1 *a2);

#ifdef __cplusplus
}
#endif
