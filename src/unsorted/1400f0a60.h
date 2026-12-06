#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400f0a60_32 s_140060340_1
#define s_1400f0a60_33 s_140001140_32
#define s_1400f0a60_34 s_140003340_34

struct s_1400f0a60_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400f0a60_1) == 24, "");

struct s_1400f0a60_1;

void sub_1400f0a60(uint32_t a1, struct s_1400f0a60_1 *a2);

#ifdef __cplusplus
}
#endif
