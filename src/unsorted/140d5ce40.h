#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140d5ce40_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d5ce40_1) == 28, "");

struct s_140d5ce40_1;

void *sub_140d5ce40(uint16_t a1, struct s_140d5ce40_1 *a2);

#ifdef __cplusplus
}
#endif
