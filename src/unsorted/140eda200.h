#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140eda200_32 s_140001550_32
#define s_140eda200_33 s_140003a10_33
#define s_140eda200_34 s_140003fc0_33
#define s_140eda200_36 s_140001440_34
#define s_140eda200_37 s_140001440_34

struct s_140eda200_1 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[28];
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[12];
    union { uint32_t f0x118_32; float f0x118_f32; };
    uint8_t _pad_0x11c[20];
    uint64_t f0x130_64;
    uint8_t _pad_0x138[260];
    uint32_t f0x23c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda200_1) == 576, "");
struct s_140eda200_35 {
    uint8_t _pad_0x0[353];
    uint8_t f0x161_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140eda200_35) == 354, "");

struct s_140eda200_1;

void sub_140eda200(uint64_t a1, struct s_140eda200_1 *a2, float a3);

#ifdef __cplusplus
}
#endif
