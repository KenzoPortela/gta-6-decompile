#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c97310_33 s_140054f30_32

struct s_140c97310_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c97310_32) == 40, "");

int8_t sub_140c97310(uint32_t a1);

#ifdef __cplusplus
}
#endif
