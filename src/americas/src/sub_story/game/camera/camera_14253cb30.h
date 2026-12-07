#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14253cb30_32 s_14003aff0_32

struct s_14253cb30_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14253cb30_0) == 24, "");

struct s_14253cb30_0;

void sub_14253cb30(struct s_14253cb30_0 *a1);

#ifdef __cplusplus
}
#endif
