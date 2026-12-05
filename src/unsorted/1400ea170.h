#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400ea170_0 {
    uint8_t _pad_0x0[40];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ea170_0) == 48, "");

struct s_1400ea170_0;

uint128_t sub_1400ea170(struct s_1400ea170_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
