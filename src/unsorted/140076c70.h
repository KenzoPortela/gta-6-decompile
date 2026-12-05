#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140076c70_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[20];
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140076c70_0) == 40, "");

struct s_140076c70_0;

void sub_140076c70(struct s_140076c70_0 *a1);

#ifdef __cplusplus
}
#endif
