#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1455d5530_0 {
    uint8_t _pad_0x0[1704];
    uint64_t f0x6a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455d5530_0) == 1712, "");

struct s_1455d5530_0;

void sub_1455d5530(struct s_1455d5530_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
