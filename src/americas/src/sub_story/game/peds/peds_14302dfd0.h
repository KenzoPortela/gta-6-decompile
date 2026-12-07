#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14302dfd0_0 s_140394650_32

struct s_14302dfd0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14302dfd0_32) == 24, "");

struct s_140394650_32;

void sub_14302dfd0(struct s_14302dfd0_0 *a1, void *a2, int32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
