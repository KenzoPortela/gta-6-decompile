#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14059cd00_0 {
    uint8_t _pad_0x0[112];
    uint64_t f0x70_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059cd00_0) == 120, "");

struct s_14059cd00_0;

int8_t sub_14059cd00(struct s_14059cd00_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
