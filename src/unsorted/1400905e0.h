#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400905e0_32 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[79];
    uint8_t f0x63_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400905e0_32) == 100, "");
struct s_1400905e0_33 {
    uint8_t _pad_0x0[3674];
    uint16_t f0xe5a_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400905e0_33) == 3676, "");

int32_t sub_1400905e0(uint32_t a1);

#ifdef __cplusplus
}
#endif
