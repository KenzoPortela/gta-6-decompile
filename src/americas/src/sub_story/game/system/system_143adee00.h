#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143adee00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[40];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143adee00_0) == 72, "");

struct s_143adee00_0;

struct s_143adee00_0 *sub_143adee00(struct s_143adee00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
