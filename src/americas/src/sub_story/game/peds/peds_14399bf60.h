#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14399bf60_32 s_140082c10_34

struct s_14399bf60_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14399bf60_0) == 40, "");

struct s_14399bf60_0;

uint64_t sub_14399bf60(struct s_14399bf60_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
