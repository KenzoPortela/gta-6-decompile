#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14062fc70_0 {
    uint8_t _pad_0x0[240];
    uint64_t f0xf0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14062fc70_0) == 248, "");

struct s_14062fc70_0;

void sub_14062fc70(struct s_14062fc70_0 *a1);

#ifdef __cplusplus
}
#endif
