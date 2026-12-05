#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140ddc690_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddc690_0) == 20, "");

struct s_140ddc690_0;

struct s_140ddc690_0 *sub_140ddc690(struct s_140ddc690_0 *a1);

#ifdef __cplusplus
}
#endif
