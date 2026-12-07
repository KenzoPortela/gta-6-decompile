#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef5d60_0 s_140095400_0
#define s_143ef5d60_33 s_140003340_34

struct s_143ef5d60_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef5d60_32) == 24, "");

struct s_140095400_0;

uint64_t sub_143ef5d60(struct s_143ef5d60_0 *a1);

#ifdef __cplusplus
}
#endif
