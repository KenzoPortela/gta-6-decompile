#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437a1e10_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437a1e10_2) == 40, "");

struct class_14650a560;
struct s_1437a1e10_2;


#ifdef __cplusplus
}
#endif
