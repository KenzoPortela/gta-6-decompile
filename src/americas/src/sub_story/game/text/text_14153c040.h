#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14153c040_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[2114];
    uint8_t f0x84a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14153c040_0) == 2123, "");

struct s_14153c040_0;

void sub_14153c040(struct s_14153c040_0 *a1);

#ifdef __cplusplus
}
#endif
