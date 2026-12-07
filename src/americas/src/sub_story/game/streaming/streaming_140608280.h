#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140608280_0 {
    uint8_t _pad_0x0[88];
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140608280_0) == 120, "");

struct s_140608280_0;

void sub_140608280(struct s_140608280_0 *a1);

#ifdef __cplusplus
}
#endif
