#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1440fbf50_0 {
    uint8_t _pad_0x0[3240];
    uint32_t f0xca8_32;
    uint32_t f0xcac_32;
    uint8_t f0xcb0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440fbf50_0) == 3249, "");

struct s_1440fbf50_0;

void sub_1440fbf50(struct s_1440fbf50_0 *a1, float a2, float a3);

#ifdef __cplusplus
}
#endif
