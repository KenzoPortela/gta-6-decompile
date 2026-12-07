#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144326760_2 s_1436488e0_2

struct s_144326760_32 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[136];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[800];
    uint64_t f0x3c0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144326760_32) == 968, "");

struct s_14004dc20_0;
struct s_1436488e0_2;

extern uint32_t g_149aa2ed8;

int8_t class_1465d2df0__vf1(uint64_t a1, struct s_14004dc20_0 *a2, struct s_144326760_2 *a3);

#ifdef __cplusplus
}
#endif
