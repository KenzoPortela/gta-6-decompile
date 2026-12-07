#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14253bea0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253bea0_0) == 36, "");

struct s_14253bea0_0;

void sub_14253bea0(struct s_14253bea0_0 *a1);

#ifdef __cplusplus
}
#endif
