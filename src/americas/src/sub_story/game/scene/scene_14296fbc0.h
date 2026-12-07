#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14296fbc0_32 s_1406676b0_0

struct s_14296fbc0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14296fbc0_0) == 20, "");

struct s_14296fbc0_0;

uint64_t sub_14296fbc0(struct s_14296fbc0_0 *a1);

#ifdef __cplusplus
}
#endif
