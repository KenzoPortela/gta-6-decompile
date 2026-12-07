#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b0400_32 s_14190a140_43

struct s_1455b0400_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455b0400_0) == 48, "");

struct s_1455b0400_0;

uint64_t sub_1455b0400(struct s_1455b0400_0 *a1);

#ifdef __cplusplus
}
#endif
