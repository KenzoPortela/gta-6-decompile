#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140572990_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140572990_0) == 18, "");

struct s_140572990_0;

void sub_140572990(struct s_140572990_0 *a1);

#ifdef __cplusplus
}
#endif
