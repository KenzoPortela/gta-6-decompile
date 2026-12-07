#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144aa7510_0 s_140007b80_0
#define s_144aa7510_33 s_140354d70_43

struct s_144aa7510_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[116];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144aa7510_32) == 160, "");

struct s_140007b80_0;

int32_t sub_144aa7510(struct s_144aa7510_0 *a1);

#ifdef __cplusplus
}
#endif
