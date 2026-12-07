#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144964680_0 {
    uint8_t _pad_0x0[112];
    uint32_t f0x70_32;
    uint8_t _pad_0x74[24];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964680_0) == 144, "");
struct s_144964690_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964690_16) == 24, "");
struct s_144964690_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964690_32) == 12, "");

struct s_144964680_0;
struct s_144964690_16;

void sub_144964680(struct s_144964680_0 *a1, float a2);
struct s_144964690_16 *sub_144964690(void *a1);

#ifdef __cplusplus
}
#endif
