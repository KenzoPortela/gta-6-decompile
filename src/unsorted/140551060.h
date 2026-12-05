#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140551060_33 s_14001b020_1

struct s_140551060_32 {
    uint8_t _pad_0x0[912];
    uint64_t f0x390_64;
    uint64_t f0x398_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140551060_32) == 928, "");

int8_t sub_140551060(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
