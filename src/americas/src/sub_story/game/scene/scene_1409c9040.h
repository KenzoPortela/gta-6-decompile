#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1409c9040_0 {
    uint8_t _pad_0x0[2404];
    uint32_t f0x964_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409c9040_0) == 2408, "");

struct s_1409c9040_0;

uint64_t sub_1409c9040(struct s_1409c9040_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
