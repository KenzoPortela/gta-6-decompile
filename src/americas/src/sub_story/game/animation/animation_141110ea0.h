#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141110ea0_34 s_14011c5a0_0
#define s_141110ea0_0 s_140014c20_0
#define s_141110ea0_32 s_1400856c0_33
#define s_141110ea0_33 s_1402ed250_34

struct s_141110ea0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141110ea0_1) == 16, "");

struct s_140014c20_0;
struct s_141110ea0_1;

uint64_t sub_141110ea0(struct s_141110ea0_0 *a1, struct s_141110ea0_1 *a2);

#ifdef __cplusplus
}
#endif
