#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f659f0_16 s_143a016c0_0
#define s_144f659f0_32 s_14017f170_32

struct s_144f659f0_2 {
    uint8_t _pad_0x0[100];
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint8_t _pad_0x68[32];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f659f0_2) == 144, "");

struct s_143a016c0_0;
struct s_144f659f0_2;

struct s_144f659f0_16 *class_1466d1340__vf4(uint64_t a1, uint64_t a2, struct s_144f659f0_2 *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
