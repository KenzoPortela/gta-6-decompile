#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140090630_0 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint64_t f0xc_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140090630_0) == 20, "");

struct s_140090630_0;

uint128_t sub_140090630(struct s_140090630_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
