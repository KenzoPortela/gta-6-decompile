#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140302d90_32 {
    uint8_t _pad_0x0[416];
    uint64_t f0x1a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140302d90_32) == 424, "");

int8_t sub_140302d90(uint32_t a1);

#ifdef __cplusplus
}
#endif
