#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144cb1790_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint16_t f0x20_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144cb1790_0) == 34, "");

struct s_144cb1790_0;

struct s_144cb1790_0 *sub_144cb1750(void);
void sub_144cb1780(uint64_t a1, struct s_144cb1790_0 *a2);
struct s_144cb1790_0 *sub_144cb1790(struct s_144cb1790_0 *a1);

#ifdef __cplusplus
}
#endif
