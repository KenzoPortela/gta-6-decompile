#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d83040_32 {
    uint8_t _pad_0x0[1832];
    uint16_t f0x728_16;
    uint8_t _pad_0x72a[246];
    uint32_t f0x820_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d83040_32) == 2084, "");

int8_t sub_143d83040(void);

#ifdef __cplusplus
}
#endif
