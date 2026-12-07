#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145aae490_32 s_14014f820_33

struct s_145aae490_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145aae490_0) == 24, "");

struct s_145aae490_0;

void sub_145aae490(struct s_145aae490_0 *a1, void *a2, void *a3);
void sub_145aae7c0(float a1, float a2, void *a3);

#ifdef __cplusplus
}
#endif
