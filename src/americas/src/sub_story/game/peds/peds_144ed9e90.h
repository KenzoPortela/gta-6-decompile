#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144ed9e90_0 s_1407d3370_0

struct s_144ed9e90_16 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[30];
    uint64_t f0x20_64;
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[6];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144ed9e90_16) == 64, "");

struct s_1407d3370_0;
struct s_144ed9e90_16;

struct s_144ed9e90_16 *sub_144ed9e90(struct s_144ed9e90_0 *a1, void *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
