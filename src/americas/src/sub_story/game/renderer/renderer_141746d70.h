#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141746d70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[16];
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141746d70_0) == 57, "");

struct s_141746d70_0;

void sub_141746d70(struct s_141746d70_0 *a1);

#ifdef __cplusplus
}
#endif
