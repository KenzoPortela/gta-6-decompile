#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145abed00_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145abed00_0) == 128, "");

struct s_145abed00_0;

void sub_145abed00(struct s_145abed00_0 *a1);

#ifdef __cplusplus
}
#endif
