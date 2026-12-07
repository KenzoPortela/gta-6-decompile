#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144964710_0 {
    uint8_t _pad_0x0[116];
    uint32_t f0x74_32;
    uint8_t _pad_0x78[24];
    uint32_t f0x90_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964710_0) == 148, "");
struct s_144964720_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964720_16) == 24, "");
struct s_144964720_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964720_32) == 12, "");

struct s_144964710_0;
struct s_144964720_16;

void sub_144964710(struct s_144964710_0 *a1, float a2);
struct s_144964720_16 *sub_144964720(void *a1);

#ifdef __cplusplus
}
#endif
