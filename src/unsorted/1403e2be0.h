#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403e2be0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e2be0_0) == 24, "");

struct s_1403e2be0_0;

int8_t sub_1403e2be0(struct s_1403e2be0_0 *a1, int32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
