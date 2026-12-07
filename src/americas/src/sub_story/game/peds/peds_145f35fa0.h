#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145f35fa0_32 s_1400095e0_32
#define s_145f35fa0_33 s_1400095e0_32

struct s_145f35fa0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145f35fa0_0) == 16, "");

struct s_145f35fa0_0;

uint64_t sub_145f35fa0(struct s_145f35fa0_0 *a1);

#ifdef __cplusplus
}
#endif
