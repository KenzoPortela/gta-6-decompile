#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144d921e0_0 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[56];
    uint32_t f0x74_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d921e0_0) == 120, "");

struct s_144d921e0_0;

int32_t sub_144d921e0(struct s_144d921e0_0 *a1, void *a2, uint64_t a3, void *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
