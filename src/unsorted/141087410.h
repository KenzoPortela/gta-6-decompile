#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141087410_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint8_t _pad_0x34[32];
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141087410_0) == 88, "");

struct s_141087410_0;

struct s_141087410_0 *sub_141087410(struct s_141087410_0 *a1, uint32_t a2, void *a3, uint32_t a4, uint32_t a5, uint32_t a6);

#ifdef __cplusplus
}
#endif
