#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144895850_1 s_140005a50_0
#define s_144895850_33 s_140088aa0_34

struct s_144895850_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144895850_0) == 16, "");
struct s_144895850_32 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
    uint8_t _pad_0x70[4];
    uint32_t f0x74_32;
    uint64_t f0x78_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144895850_32) == 128, "");

struct s_144895850_0;
struct s_140005a50_0;

void sub_144895850(struct s_144895850_0 *a1, struct s_144895850_1 *a2);

#ifdef __cplusplus
}
#endif
