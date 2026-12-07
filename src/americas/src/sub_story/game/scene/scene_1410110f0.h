#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141011230_2 s_1400016d0_33
#define s_1410110f0_1 s_140448460_1
#define s_141011230_1 s_140448460_1
#define s_1410110f0_32 s_1400095a0_32
#define s_1410110f0_34 s_140051d40_34
#define s_1410110f0_36 s_14012c050_35
#define s_141011230_32 s_140049ac0_32
#define s_141011230_33 s_14004a9e0_33
#define s_141011230_34 s_1400f9c40_32
#define s_141011230_35 s_14002e3c0_35
#define s_140448460_1 s_140089a50_32

struct s_1410110f0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[168];
    uint64_t f0xf8_64;
    uint8_t _pad_0x100[84];
    uint8_t f0x154_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410110f0_33) == 341, "");
struct s_1410110f0_35 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410110f0_35) == 40, "");
struct s_141011230_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[2436];
    union { uint32_t f0x994_32; float f0x994_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141011230_0) == 2456, "");

struct class_146545240;
struct s_140089a50_32;
struct s_141011230_0;
struct s_140089a50_32;
struct s_1400016d0_33;

void sub_141011230(struct s_141011230_0 *a1, struct s_141011230_1 *a2, struct s_141011230_2 *a3);

#ifdef __cplusplus
}
#endif
