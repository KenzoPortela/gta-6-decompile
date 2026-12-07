#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d925d0_16 s_1410c9fd0_34

struct s_144d925d0_0 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[256];
    uint32_t f0x17c_32;
    uint8_t _pad_0x180[192];
    uint64_t f0x240_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d925d0_0) == 584, "");

struct s_144d925d0_0;
struct s_1410c9fd0_34;

struct s_144d925d0_16 *sub_144d925d0(struct s_144d925d0_0 *a1);

#ifdef __cplusplus
}
#endif
