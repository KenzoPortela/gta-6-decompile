#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14082f0d0_32 s_1405c7bf0_33

struct s_14082f0d0_33 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082f0d0_33) == 1096, "");
struct s_14082f0d0_34 {
    uint8_t _pad_0x0[1752];
    uint64_t f0x6d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14082f0d0_34) == 1760, "");

uint64_t sub_14082f0d0(uint64_t a1);

#ifdef __cplusplus
}
#endif
