#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14150ba40_0 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[8];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14150ba40_0) == 92, "");

struct s_14150ba40_0;

void sub_14150ba40(struct s_14150ba40_0 *a1);

#ifdef __cplusplus
}
#endif
