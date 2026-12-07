#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14036a660_1 s_1400044d0_16

struct s_14036a660_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14036a660_0) == 32, "");

struct s_14036a660_0;
struct s_1400044d0_16;

void sub_14036a660(struct s_14036a660_0 *a1, struct s_14036a660_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
