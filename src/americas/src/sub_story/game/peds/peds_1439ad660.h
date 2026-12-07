#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1439ad660_16 s_14047ed60_36
#define s_1439ad660_32 s_14047ed60_36

struct s_1439ad660_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12208];
    uint64_t f0x2fc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1439ad660_0) == 12232, "");

struct s_1439ad660_0;

void sub_1439ad660(struct s_1439ad660_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
