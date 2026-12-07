#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144f9c280_2 s_140594db0_1
#define s_144f9c280_32 s_1400065c0_32

struct s_144f9c280_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[404];
    uint64_t f0x1c8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144f9c280_0) == 464, "");

struct s_144f9c280_0;
struct s_140594db0_1;

int32_t sub_144f9c280(struct s_144f9c280_0 *a1, void *a2, struct s_144f9c280_2 *a3, uint64_t a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
