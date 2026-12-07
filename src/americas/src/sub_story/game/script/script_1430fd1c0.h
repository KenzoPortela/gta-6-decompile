#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1430fd1c0_32 s_14006a390_1
#define s_1430fd1c0_1 s_141474ef0_1
#define s_1430fd1c0_33 s_14006a390_32

struct s_1430fd1c0_2 {
    uint8_t _pad_0x0[260];
    uint32_t f0x104_32;
    union { uint32_t f0x108_32; float f0x108_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1430fd1c0_2) == 268, "");

struct s_141474ef0_1;
struct s_1430fd1c0_2;

float sub_1430fd1c0(uint64_t a1, struct s_1430fd1c0_1 *a2, struct s_1430fd1c0_2 *a3);

#ifdef __cplusplus
}
#endif
