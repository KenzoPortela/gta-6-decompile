#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141d12e60_0 {
    uint8_t _pad_0x0[2880];
    uint32_t f0xb40_32;
    uint8_t _pad_0xb44[636];
    uint32_t f0xdc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141d12e60_0) == 3524, "");

struct s_141d12e60_0;

int8_t sub_141d12e60(struct s_141d12e60_0 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
