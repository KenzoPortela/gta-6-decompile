#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145f35890_0 {
    uint8_t _pad_0x0[1040];
    uint32_t f0x410_32;
    uint32_t f0x414_32;
    uint64_t f0x418_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f35890_0) == 1056, "");

struct s_145f35890_0;

void sub_145f35890(struct s_145f35890_0 *a1);

#ifdef __cplusplus
}
#endif
