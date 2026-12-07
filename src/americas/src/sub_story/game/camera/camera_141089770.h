#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141089770_0 s_141089140_1
#define s_141089140_1 s_140123730_33

struct s_141089770_32 {
    uint8_t _pad_0x0[90];
    uint16_t f0x5a_16;
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141089770_32) == 93, "");

struct s_140123730_33;

void sub_141089770(struct s_141089770_0 *a1, uint32_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
