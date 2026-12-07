#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1449645f0_0 {
    uint8_t _pad_0x0[108];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[24];
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449645f0_0) == 140, "");
struct s_144964600_16 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964600_16) == 24, "");
struct s_144964600_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144964600_32) == 12, "");

struct s_1449645f0_0;
struct s_144964600_16;

void sub_1449645f0(struct s_1449645f0_0 *a1, float a2);
struct s_144964600_16 *sub_144964600(void *a1);

#ifdef __cplusplus
}
#endif
