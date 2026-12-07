#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14312cdd0_16 s_14003aff0_32

struct s_14312cdd0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14312cdd0_0) == 16, "");

struct s_14312cdd0_0;
struct s_14003aff0_32;

struct s_14312cdd0_16 *sub_14312cdd0(struct s_14312cdd0_0 *a1);

#ifdef __cplusplus
}
#endif
