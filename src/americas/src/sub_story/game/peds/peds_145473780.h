#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145473780_32 s_1402ca680_0

struct s_145473780_0 {
    uint8_t _pad_0x0[368];
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145473780_0) == 376, "");

struct s_145473780_0;

uint128_t sub_145473780(struct s_145473780_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
