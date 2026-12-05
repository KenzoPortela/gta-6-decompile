#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140823dc0_0 {
    uint8_t _pad_0x0[232];
    uint64_t f0xe8_64;
    uint64_t f0xf0_64;
    uint8_t f0xf8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140823dc0_0) == 249, "");

struct s_140823dc0_0;

int8_t sub_140823dc0(struct s_140823dc0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
