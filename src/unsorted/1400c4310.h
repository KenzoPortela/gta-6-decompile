#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1400c4310_0 {
    uint8_t _pad_0x0[504];
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
    uint64_t f0x200_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c4310_0) == 520, "");

struct s_1400c4310_0;

uint32_t sub_1400c4310(struct s_1400c4310_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
