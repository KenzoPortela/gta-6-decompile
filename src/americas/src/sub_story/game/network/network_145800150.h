#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145800150_0 s_14050c330_0

struct s_145800150_32 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint8_t _pad_0x28[6];
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145800150_32) == 47, "");

struct s_14050c330_0;

void sub_145800150(struct s_145800150_0 *a1);

#ifdef __cplusplus
}
#endif
