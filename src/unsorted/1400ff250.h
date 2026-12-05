#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400ff250_0 {
    uint8_t _pad_0x0[184];
    uint32_t f0xb8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400ff250_0) == 188, "");

struct s_1400ff250_0;

float sub_1400ff250(struct s_1400ff250_0 *a1);

#ifdef __cplusplus
}
#endif
