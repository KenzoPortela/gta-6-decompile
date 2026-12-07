#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14363d8a0_3 s_14005bce0_47
#define s_14363d8a0_32 s_140001440_32
#define s_14363d8a0_33 s_140014250_35

struct s_14363d8a0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363d8a0_1) == 24, "");
struct s_14363d8a0_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[260];
    uint32_t f0x10c_32;
    uint8_t _pad_0x110[4];
    union { uint32_t f0x114_32; float f0x114_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14363d8a0_34) == 280, "");

struct s_14363d8a0_1;
struct s_14005bce0_47;

void class_146484250__vf4(uint64_t a1, struct s_14363d8a0_1 *a2, uint64_t a3, struct s_14363d8a0_3 *a4);

#ifdef __cplusplus
}
#endif
