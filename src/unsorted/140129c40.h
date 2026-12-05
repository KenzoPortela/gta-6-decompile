#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140129c40_0 {
    uint8_t _pad_0x0[81];
    uint8_t f0x51_8;
    uint8_t _pad_0x52[14];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140129c40_0) == 104, "");

struct s_140129c40_0;

int8_t sub_140129c40(struct s_140129c40_0 *a1);

#ifdef __cplusplus
}
#endif
