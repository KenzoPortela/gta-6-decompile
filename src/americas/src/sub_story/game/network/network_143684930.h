#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143684930_32 s_14002b5a0_0

struct s_143684930_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[164];
    uint32_t f0xac_32;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143684930_1) == 184, "");

struct s_143684930_1;

void sub_143684930(void *a1, struct s_143684930_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
