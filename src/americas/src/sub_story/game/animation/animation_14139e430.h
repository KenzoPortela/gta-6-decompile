#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14139e430_32 s_1400016d0_33

struct s_14139e430_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t f0x18_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14139e430_0) == 25, "");

struct s_14139e430_0;

struct s_14139e430_0 *sub_14139e430(struct s_14139e430_0 *a1);

#ifdef __cplusplus
}
#endif
