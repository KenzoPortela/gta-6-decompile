#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140a1c600_0 {
    uint8_t _pad_0x0[144];
    uint32_t f0x90_32;
    uint8_t _pad_0x94[140];
    uint32_t f0x120_32;
    uint8_t _pad_0x124[92];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[92];
    uint32_t f0x1e0_32;
    uint8_t _pad_0x1e4[92];
    uint32_t f0x240_32;
    uint8_t _pad_0x244[92];
    uint32_t f0x2a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c600_0) == 676, "");
struct s_140a1c600_1 {
    uint8_t _pad_0x0[512];
    union { uint32_t f0x200_32; float f0x200_f32; };
    uint8_t _pad_0x204[16];
    union { uint32_t f0x214_32; float f0x214_f32; };
    uint8_t _pad_0x218[1276];
    uint8_t f0x714_8;
    uint8_t _pad_0x715[3];
    uint32_t f0x718_32;
    union { uint32_t f0x71c_32; float f0x71c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a1c600_1) == 1824, "");

struct s_140a1c600_0;
struct s_140a1c600_1;

void sub_140a1c600(struct s_140a1c600_0 *a1, struct s_140a1c600_1 *a2);

#ifdef __cplusplus
}
#endif
