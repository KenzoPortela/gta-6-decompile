#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140447950_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140447950_0) == 48, "");

struct s_140447950_0;

int8_t sub_140447950(struct s_140447950_0 *a1);

#ifdef __cplusplus
}
#endif
