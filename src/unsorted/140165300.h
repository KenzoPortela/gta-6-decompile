#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140165300_0 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140165300_0) == 88, "");

struct s_140165300_0;

int8_t sub_140165300(struct s_140165300_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
