#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141a0e8b0_0 s_14003b570_1
#define s_141a0e8b0_33 s_1405e8300_33
#define s_141a0e8b0_34 s_1400095e0_32

struct s_141a0e8b0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141a0e8b0_32) == 24, "");

struct s_14003b570_1;

uint64_t sub_141a0e8b0(struct s_141a0e8b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
