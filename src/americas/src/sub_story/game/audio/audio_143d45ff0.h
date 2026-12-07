#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d45ff0_0 {
    uint8_t _pad_0x0[664];
    uint64_t f0x298_64;
    uint8_t _pad_0x2a0[632];
    uint8_t f0x518_8;
    uint8_t _pad_0x519[3];
    union { uint32_t f0x51c_32; float f0x51c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d45ff0_0) == 1312, "");

struct s_143d45ff0_0;

void sub_143d45ff0(struct s_143d45ff0_0 *a1, int8_t a2);

#ifdef __cplusplus
}
#endif
