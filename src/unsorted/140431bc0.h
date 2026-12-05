#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140431bc0_32 {
    uint8_t _pad_0x0[1604];
    uint32_t f0x644_32;
    uint64_t f0x648_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140431bc0_32) == 1616, "");

int8_t sub_140431bc0(uint32_t a1);

#ifdef __cplusplus
}
#endif
