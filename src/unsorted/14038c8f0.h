#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14038c8f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint8_t _pad_0x24[4];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038c8f0_0) == 48, "");

struct s_14038c8f0_0;

struct s_14038c8f0_0 *sub_14038c8f0(struct s_14038c8f0_0 *a1);

#ifdef __cplusplus
}
#endif
