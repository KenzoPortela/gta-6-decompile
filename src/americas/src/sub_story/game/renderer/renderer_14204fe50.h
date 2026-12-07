#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14204fe50_1 s_14012ea30_0

struct s_14204fe50_0 {
    uint8_t _pad_0x0[944];
    uint32_t f0x3b0_32;
    uint32_t f0x3b4_32;
    uint32_t f0x3b8_32;
    uint32_t f0x3bc_32;
    uint32_t f0x3c0_32;
    uint32_t f0x3c4_32;
    uint32_t f0x3c8_32;
    uint32_t f0x3cc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14204fe50_0) == 976, "");

struct s_14204fe50_0;
struct s_14012ea30_0;

int8_t sub_14204fe50(struct s_14204fe50_0 *a1, struct s_14204fe50_1 *a2);

#ifdef __cplusplus
}
#endif
