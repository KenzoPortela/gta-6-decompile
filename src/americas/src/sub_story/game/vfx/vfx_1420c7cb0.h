#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1420c7cb0_0 {
    uint8_t _pad_0x0[120];
    uint64_t f0x78_64;
    uint8_t _pad_0x80[1312];
    uint32_t f0x5a0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420c7cb0_0) == 1444, "");

struct s_1420c7cb0_0;

void sub_1420c7cb0(struct s_1420c7cb0_0 *a1);

#ifdef __cplusplus
}
#endif
