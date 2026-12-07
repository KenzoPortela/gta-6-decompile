#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14274ba70_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14274ba70_0) == 42, "");

struct s_14274ba70_0;

struct s_14274ba70_0 *sub_14274ba70(struct s_14274ba70_0 *a1);

#ifdef __cplusplus
}
#endif
