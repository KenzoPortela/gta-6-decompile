#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140436470_0 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint64_t f0x24_64;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[32];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint64_t f0x54_64;
    uint32_t f0x5c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140436470_0) == 96, "");

struct s_140436470_0;

void sub_140436470(struct s_140436470_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
