#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140792300_0 s_14016e410_2
#define s_140792300_33 s_14063fe80_33

struct s_140792300_32 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140792300_32) == 256, "");

struct s_14016e410_2;

void sub_140792300(struct s_140792300_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
