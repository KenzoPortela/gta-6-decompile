#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405009f0_2 s_140481920_32
#define s_140500a40_32 s_140001440_32
#define s_140500a80_32 s_140001440_32
#define s_140500ac0_16 s_14041e3d0_40
#define s_140500ac0_32 s_140001440_32
#define s_140500ac0_33 s_14047ed60_36

struct s_140500a40_33 {
    uint8_t _pad_0x0[32];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[3];
    uint16_t f0x24_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500a40_33) == 38, "");
struct s_140500ac0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1404];
    uint8_t f0x58c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500ac0_0) == 1421, "");
struct s_140500b20_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[176];
    uint32_t f0xd0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140500b20_32) == 212, "");
#define s_1405009f0_0 class_1461fcc80
#define s_140500b20_0 class_1463ca1c0

struct class_1461fcc80;
struct class_1465f5b60;
struct class_1465f5c80;
struct s_140481a60_1;
struct s_140481920_32;
struct s_140500ac0_0;
struct s_14041e3d0_40;
#define s_140500b20_0 class_1463ca1c0
struct class_1463ca1c0;
#define s_1452dfc40_1 class_1463ca1c0
struct class_1463ca1c0;

struct s_140500ac0_16 *sub_140500ac0(struct s_140500ac0_0 *a1);
void sub_140500b20(struct s_140500b20_0 *a1, struct s_1452dfc40_1 *a2, int32_t a3);

#ifdef __cplusplus
}
#endif
