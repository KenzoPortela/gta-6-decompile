#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409b2a60_0 {
    uint8_t _pad_0x0[63584];
    uint32_t f0xf860_32;
    uint8_t f0xf864_8;
    uint8_t _pad_0xf865[3];
    uint32_t f0xf868_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409b2a60_0) == 63596, "");

struct s_1409b2a60_0;

int32_t sub_1409b2a60(struct s_1409b2a60_0 *a1);

#ifdef __cplusplus
}
#endif
