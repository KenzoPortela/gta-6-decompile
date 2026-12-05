#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407e8de0_1 s_14032c940_3

struct s_1407e8cd0_0 {
    uint8_t _pad_0x0[164];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
    uint64_t f0xb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407e8cd0_0) == 184, "");

struct s_1407e8cd0_0;
struct s_14032c940_3;

uint128_t sub_1407e8cd0(struct s_1407e8cd0_0 *a1);
uint128_t sub_1407e8de0(void *a1, struct s_1407e8de0_1 *a2);

#ifdef __cplusplus
}
#endif
