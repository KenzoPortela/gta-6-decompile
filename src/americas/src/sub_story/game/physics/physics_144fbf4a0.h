#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144fbf4a0_2 s_144fbedc0_32
#define s_144fbf4a0_32 s_144fbedc0_33

struct s_144fbf4a0_1 {
    uint8_t _pad_0x0[528];
    uint32_t f0x210_32;
    uint8_t _pad_0x214[16];
    uint32_t f0x224_32;
    uint8_t _pad_0x228[408];
    uint8_t f0x3c0_8;
    uint8_t _pad_0x3c1[3];
    uint32_t f0x3c4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbf4a0_1) == 968, "");
struct s_144fbf4a0_3 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[16];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[64];
    uint8_t f0x70_8;
    uint8_t f0x71_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144fbf4a0_3) == 114, "");
#define s_144fbf4a0_0 class_1466d1f30

struct class_1466d1f30;
struct s_144fbf4a0_1;
struct s_144fbedc0_32;
struct s_144fbf4a0_3;

void sub_144fbf4a0(struct class_1466d1f30 *a1, struct s_144fbf4a0_1 *a2, struct s_144fbf4a0_2 *a3, struct s_144fbf4a0_3 *a4);

#ifdef __cplusplus
}
#endif
