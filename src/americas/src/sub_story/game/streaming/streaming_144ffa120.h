#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ffa120_32 s_1423696d0_47
#define s_144ffa120_33 s_140002320_36

struct s_144ffa120_0 {
    uint8_t _pad_0x0[1392];
    uint32_t f0x570_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ffa120_0) == 1396, "");

struct s_144ffa120_0;

void *sub_144ffa120(struct s_144ffa120_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
