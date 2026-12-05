#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14010e070_32 s_140007210_32

struct s_14010e070_0 {
    uint8_t _pad_0x0[12];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[74211];
    uint64_t f0x121f0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14010e070_0) == 74232, "");

struct s_14010e070_0;

void sub_14010e070(struct s_14010e070_0 *a1);

#ifdef __cplusplus
}
#endif
