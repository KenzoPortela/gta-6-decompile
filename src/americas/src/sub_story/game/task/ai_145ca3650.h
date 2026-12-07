#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ca3650_0 {
    uint8_t _pad_0x0[1304];
    uint64_t f0x518_64;
    uint8_t _pad_0x520[1296];
    uint64_t f0xa30_64;
    uint8_t _pad_0xa38[1296];
    uint64_t f0xf48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ca3650_0) == 3920, "");

struct s_145ca3650_0;

void sub_145ca3650(struct s_145ca3650_0 *a1);

#ifdef __cplusplus
}
#endif
