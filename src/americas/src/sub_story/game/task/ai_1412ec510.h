#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1412ec510_0 {
    uint8_t _pad_0x0[224];
    uint64_t f0xe0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412ec510_0) == 232, "");

struct s_1412ec510_0;

void sub_1412ec510(struct s_1412ec510_0 *a1);

#ifdef __cplusplus
}
#endif
