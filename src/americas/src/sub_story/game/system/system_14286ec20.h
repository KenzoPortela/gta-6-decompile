#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14286ec20_0 {
    uint8_t _pad_0x0[292];
    uint32_t f0x124_32;
    uint8_t _pad_0x128[124];
    uint8_t f0x1a4_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14286ec20_0) == 421, "");

struct s_14286ec20_0;

int32_t sub_14286ec20(struct s_14286ec20_0 *a1);

#ifdef __cplusplus
}
#endif
