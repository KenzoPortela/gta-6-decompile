#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144e9d800_32 s_140040120_33
#define s_144e9d800_33 s_1400b6b80_33
#define s_144e9d800_34 s_140040120_33
#define s_144e9d800_35 s_1400b6b80_33
#define s_144e9d800_36 s_140040120_33
#define s_144e9d800_37 s_1400b6b80_33
#define s_144e9d800_38 s_140040120_33
#define s_144e9d800_39 s_1400b6b80_33

struct s_144e9d800_0 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint64_t f0x58_64;
    uint64_t f0x60_64;
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144e9d800_0) == 112, "");

struct s_144e9d800_0;

void sub_144e9d800(struct s_144e9d800_0 *a1);

#ifdef __cplusplus
}
#endif
