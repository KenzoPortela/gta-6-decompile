#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400c0ec0_0 {
    uint8_t _pad_0x0[272];
    uint64_t f0x110_64;
    uint64_t f0x118_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c0ec0_0) == 288, "");

struct s_1400c0ec0_0;

uint64_t sub_1400c0ec0(struct s_1400c0ec0_0 *a1, void *a2, void *a3, void *a4);

#ifdef __cplusplus
}
#endif
