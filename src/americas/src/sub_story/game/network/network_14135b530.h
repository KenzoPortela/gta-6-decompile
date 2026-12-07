#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14135b530_32 s_14087c100_32

struct s_14135b530_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14135b530_0) == 16, "");

struct s_14135b530_0;

int32_t sub_14135b530(struct s_14135b530_0 *a1, void *a2, uint32_t a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
