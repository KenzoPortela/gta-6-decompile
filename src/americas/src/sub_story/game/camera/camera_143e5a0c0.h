#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143e5a0c0_1 s_140d7e070_35

struct s_143e5a0c0_0 {
    uint32_t f0x0_32;
    uint64_t f0x4_64;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143e5a0c0_0) == 40, "");

struct s_143e5a0c0_0;
struct s_140d7e070_35;

void sub_143e5a0c0(struct s_143e5a0c0_0 *a1, struct s_143e5a0c0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
