#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144965d40_0 s_140095400_0
#define s_144965d40_33 s_140052c00_37

struct s_144965d40_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144965d40_32) == 24, "");

struct s_140095400_0;

uint64_t sub_144965d40(struct s_144965d40_0 *a1);

#ifdef __cplusplus
}
#endif
