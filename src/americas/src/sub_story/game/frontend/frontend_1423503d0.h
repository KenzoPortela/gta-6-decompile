#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1423503d0_0 {
    uint8_t _pad_0x0[488];
    uint64_t f0x1e8_64;
    uint8_t _pad_0x1f0[2];
    uint16_t f0x1f2_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1423503d0_0) == 500, "");

struct class_1461a9ca0;
struct s_1423503d0_0;

struct class_1461a9ca0 *sub_1423503d0(struct s_1423503d0_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
