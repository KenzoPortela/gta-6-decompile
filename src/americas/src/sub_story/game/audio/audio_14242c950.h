#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14242c950_32 s_140001440_34

struct s_14242c950_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14242c950_0) == 16, "");

struct s_14242c950_0;

uint64_t sub_14242c950(struct s_14242c950_0 *a1);

#ifdef __cplusplus
}
#endif
