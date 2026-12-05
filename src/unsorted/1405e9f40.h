#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405e9f40_33 s_140007c20_0
#define s_1405e9f40_32 s_140001550_32
#define s_1405e9f40_34 s_140054df0_33

struct s_1405e9f40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405e9f40_0) == 16, "");

struct s_1405e9f40_0;

uint64_t sub_1405e9f40(struct s_1405e9f40_0 *a1);

#ifdef __cplusplus
}
#endif
