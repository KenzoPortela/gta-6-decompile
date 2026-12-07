#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c9db90_32 s_140001550_32
#define s_144c9db90_33 s_140080b90_33
#define s_144c9db90_34 s_14133cc10_32
#define s_144c9db90_35 s_140003a10_33
#define s_144c9db90_36 s_140003a10_33
#define s_144c9db90_37 s_140003a10_33

struct s_144c9db90_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c9db90_0) == 16, "");

struct s_144c9db90_0;

void sub_144c9db90(struct s_144c9db90_0 *a1);

#ifdef __cplusplus
}
#endif
