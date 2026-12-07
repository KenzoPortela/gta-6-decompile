#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fd7670_32 s_140082570_33
#define s_141fd7670_33 s_1405e3960_36

struct s_141fd7670_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[3657];
    uint8_t f0xe59_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fd7670_0) == 3674, "");

struct s_141fd7670_0;

int32_t sub_141fd7670(struct s_141fd7670_0 *a1);

#ifdef __cplusplus
}
#endif
