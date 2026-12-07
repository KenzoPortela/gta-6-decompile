#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fbae60_32 s_140001550_32
#define s_141fbae60_33 s_140003a10_33
#define s_141fbae60_35 s_141164240_35

struct s_141fbae60_34 {
    uint8_t _pad_0x0[5232];
    uint64_t f0x1470_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fbae60_34) == 5240, "");

void *sub_141fbae60(uint64_t a1);

#ifdef __cplusplus
}
#endif
