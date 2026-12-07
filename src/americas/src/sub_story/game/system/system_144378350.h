#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144378350_32 s_140001550_33

struct s_144378350_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144378350_0) == 32, "");

struct s_144378350_0;

void *sub_144378350(struct s_144378350_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
