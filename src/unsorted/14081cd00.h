#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14081cd00_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[1058];
    uint8_t f0x42a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14081cd00_0) == 1067, "");

struct s_14081cd00_0;

void sub_14081cd00(struct s_14081cd00_0 *a1);

#ifdef __cplusplus
}
#endif
