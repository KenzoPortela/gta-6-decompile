#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1418c10b0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418c10b0_0) == 28, "");

struct class_1463536a0;
struct s_1418c10b0_0;

struct s_1418c10b0_0 *sub_1418c10b0(struct s_1418c10b0_0 *a1);

#ifdef __cplusplus
}
#endif
