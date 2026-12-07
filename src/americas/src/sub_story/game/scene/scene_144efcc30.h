#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144efcc30_0 s_140073760_0
#define s_144efcc30_32 s_140003340_34
#define s_144efcc30_33 s_140001140_32
#define s_144efcc30_34 s_14018d860_44
#define s_144efcc30_35 s_1400778c0_32
#define s_144efcc30_37 s_1409c72e0_33

struct s_144efcc30_36 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144efcc30_36) == 1096, "");

struct s_140073760_0;

void sub_144efcc30(struct s_144efcc30_0 *a1);

#ifdef __cplusplus
}
#endif
