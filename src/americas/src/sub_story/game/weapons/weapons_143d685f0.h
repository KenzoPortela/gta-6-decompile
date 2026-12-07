#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143d685f0_32 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d685f0_32) == 1096, "");
struct s_143d685f0_33 {
    uint8_t _pad_0x0[2432];
    uint64_t f0x980_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d685f0_33) == 2440, "");

void sub_143d685f0(void *a1);

#ifdef __cplusplus
}
#endif
