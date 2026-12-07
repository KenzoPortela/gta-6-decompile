#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fb0a60_32 s_140003340_34

struct s_141fb0a60_0 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fb0a60_0) == 24, "");

struct s_141fb0a60_0;

void sub_141fb0a60(struct s_141fb0a60_0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
