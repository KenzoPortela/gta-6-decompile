#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141faa0a0_32 s_14011ab90_32
#define s_141faa0a0_33 s_140003340_40
#define s_141faa0a0_34 s_14018f980_34
#define s_141faa0a0_35 s_14001cf20_0

struct s_141faa0a0_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141faa0a0_0) == 160, "");

struct s_141faa0a0_0;

void *sub_141faa0a0(struct s_141faa0a0_0 *a1);

#ifdef __cplusplus
}
#endif
