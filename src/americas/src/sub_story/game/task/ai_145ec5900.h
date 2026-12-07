#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145ec5900_0 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[163];
    uint64_t f0xa4_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145ec5900_0) == 172, "");

struct s_145ec5900_0;

struct s_145ec5900_0 *sub_145ec5900(struct s_145ec5900_0 *a1);

#ifdef __cplusplus
}
#endif
