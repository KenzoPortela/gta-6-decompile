#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1422ae1e0_32 s_14225b870_32

struct s_1422ae1e0_0 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1422ae1e0_0) == 328, "");

struct s_1422ae1e0_0;

uint64_t sub_1422ae1e0(struct s_1422ae1e0_0 *a1);

#ifdef __cplusplus
}
#endif
