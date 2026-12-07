#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143989930_1 s_141a68d00_79

struct s_143989930_0 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[16];
    uint32_t f0x80_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143989930_0) == 132, "");

struct s_143989930_0;
struct s_141a68d00_79;

uint64_t sub_143989930(struct s_143989930_0 *a1, struct s_143989930_1 *a2);

#ifdef __cplusplus
}
#endif
