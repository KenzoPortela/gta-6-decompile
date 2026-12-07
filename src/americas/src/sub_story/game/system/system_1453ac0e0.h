#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1453ac0e0_35 s_14016d0c0_32
#define s_1453ac0e0_32 s_14016d2d0_32
#define s_1453ac0e0_34 s_143382c60_2
#define s_1453ac0e0_36 s_1441991d0_0
#define s_1453ac0e0_38 s_14005bce0_43

struct s_1453ac0e0_2 {
    uint8_t _pad_0x0[440];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[12];
    uint32_t f0x1c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ac0e0_2) == 460, "");
struct s_1453ac0e0_37 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[716];
    uint32_t f0x358_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ac0e0_37) == 860, "");
struct s_1453ac0e0_39 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[72];
    uint64_t f0x80_64;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1453ac0e0_39) == 140, "");
#define s_1453ac0e0_1 class_146696f80
#define s_1453ac0e0_33 class_146699e40
#define s_1453ac0e0_0 class_146721410

struct class_146721410;
#define s_1453ac0e0_1 class_146696f80
struct class_146696f80;
struct s_1453ac0e0_2;

void sub_1453ac0e0(struct class_146721410 *a1, struct s_1453ac0e0_1 *a2, struct s_1453ac0e0_2 *a3);

#ifdef __cplusplus
}
#endif
