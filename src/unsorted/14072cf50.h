#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14072cf50_0 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[270];
    union { uint32_t f0x118_32; float f0x118_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14072cf50_0) == 284, "");

struct s_14072cf50_0;

__regs_t sub_14072cf50(struct s_14072cf50_0 *a1);

#ifdef __cplusplus
}
#endif
