#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141a16300_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[5];
    uint8_t f0x57_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a16300_0) == 88, "");

struct s_141a16300_0;

int32_t sub_141a16300(struct s_141a16300_0 *a1);

#ifdef __cplusplus
}
#endif
