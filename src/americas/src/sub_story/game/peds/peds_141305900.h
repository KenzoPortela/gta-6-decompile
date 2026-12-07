#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_141305900_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint8_t f0x48_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141305900_0) == 73, "");

struct s_141305900_0;

void sub_141305900(struct s_141305900_0 *a1, uint64_t a2, void *a3);

#ifdef __cplusplus
}
#endif
