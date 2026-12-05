#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406126c0_32 s_140001550_32
#define s_1406126c0_33 s_140003a10_33

struct s_1406126c0_0 {
    uint8_t _pad_0x0[344];
    uint32_t f0x158_32;
    uint8_t _pad_0x15c[524];
    uint32_t f0x368_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406126c0_0) == 876, "");

struct s_1406126c0_0;

void sub_1406126c0(struct s_1406126c0_0 *a1);

#ifdef __cplusplus
}
#endif
