#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145bada50_0 {
    uint8_t _pad_0x0[240];
    uint8_t f0xf0_8;
    uint8_t _pad_0xf1[7];
    uint64_t f0xf8_64;
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145bada50_0) == 260, "");

struct s_145bada50_0;

struct s_145bada50_0 *sub_145bada50(struct s_145bada50_0 *a1);

#ifdef __cplusplus
}
#endif
