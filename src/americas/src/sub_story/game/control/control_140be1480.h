#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140be1480_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[148];
    uint8_t f0x9c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140be1480_0) == 157, "");

struct s_140be1480_0;

struct s_140be1480_0 *sub_140be1480(struct s_140be1480_0 *a1);

#ifdef __cplusplus
}
#endif
