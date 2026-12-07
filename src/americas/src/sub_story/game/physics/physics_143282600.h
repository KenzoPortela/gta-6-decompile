#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143282600_0 {
    uint8_t _pad_0x0[124];
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint8_t _pad_0x84[700];
    uint64_t f0x340_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143282600_0) == 840, "");

struct s_143282600_0;

int8_t sub_143282600(struct s_143282600_0 *a1);

#ifdef __cplusplus
}
#endif
