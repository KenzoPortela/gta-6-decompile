#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a3cb80_0 s_1406ca770_0
#define s_141a3cf60_0 s_1406ca770_0
#define s_141a3d0d0_0 s_1406ca770_0
#define s_141a3cb80_32 s_14172ef40_32
#define s_141a3cb80_34 s_140052c00_37
#define s_141a3d030_32 s_1402f1a40_35
#define s_141a3d0d0_1 s_14000a690_32
#define s_141a3d0d0_32 s_14025d7f0_35
#define s_140e9aa80_0 s_1400016d0_33

struct s_141a3cb80_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3cb80_33) == 16, "");
struct s_141a3d030_33 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[474];
    uint8_t f0x2ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a3d030_33) == 687, "");
#define s_141a3d0b0_0 class_1463ca1c0
#define s_141a3d0d0_33 class_1463ca1c0

struct s_1400016d0_33;
struct s_1406ca770_0;
struct s_1406ca770_0;
#define s_141a3d0b0_0 class_1463ca1c0
struct class_1463ca1c0;
struct s_1406ca770_0;
struct s_14000a690_32;

void sub_141a3cb80(struct s_141a3cb80_0 *a1, uint128_t a2);
void sub_141a3cf60(struct s_141a3cf60_0 *a1, struct s_140e9aa80_0 *a2);
int32_t sub_141a3d030(uint64_t a1, uint8_t a2);
int32_t sub_141a3d0b0(struct s_141a3d0b0_0 *a1);
int32_t sub_141a3d0d0(struct s_141a3d0d0_0 *a1, struct s_141a3d0d0_1 *a2);

#ifdef __cplusplus
}
#endif
