#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14043a520_0 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[36];
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14043a520_0) == 72, "");

struct s_14043a520_0;

void sub_14043a520(struct s_14043a520_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
