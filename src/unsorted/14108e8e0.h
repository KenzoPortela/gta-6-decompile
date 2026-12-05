#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14108e8e0_32 {
    uint8_t _pad_0x0[1532];
    union { uint32_t f0x5fc_32; float f0x5fc_f32; };
    uint8_t _pad_0x600[1];
    uint8_t f0x601_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14108e8e0_32) == 1538, "");

int8_t sub_14108e8e0(uint32_t a1, float a2);

#ifdef __cplusplus
}
#endif
