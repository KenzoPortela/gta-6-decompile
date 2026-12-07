#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142d15cc0_1 s_140090fb0_0
#define s_142d15c70_32 s_14001b020_1

struct s_142d15c70_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[24];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d15c70_0) == 34, "");
struct s_142d15cc0_0 {
    uint8_t _pad_0x0[984];
    uint32_t f0x3d8_32;
    uint32_t f0x3dc_32;
    uint64_t f0x3e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142d15cc0_0) == 1000, "");

struct s_142d15c70_0;
struct s_142d15cc0_0;
struct s_140090fb0_0;

struct s_142d15c70_0 *sub_142d15c70(struct s_142d15c70_0 *a1, void *a2, uint16_t a3);
void sub_142d15cc0(struct s_142d15cc0_0 *a1, struct s_142d15cc0_1 *a2);

#ifdef __cplusplus
}
#endif
