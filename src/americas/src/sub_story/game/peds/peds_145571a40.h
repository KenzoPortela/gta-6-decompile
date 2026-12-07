#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_145571a40_0 {
    uint8_t _pad_0x0[20832];
    uint32_t f0x5160_32;
    uint32_t f0x5164_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145571a40_0) == 20840, "");

struct s_145571a40_0;

void sub_145571a40(struct s_145571a40_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
