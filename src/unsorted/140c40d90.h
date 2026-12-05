#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_140c40de0_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
    uint16_t f0x10_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c40de0_0) == 18, "");

struct s_140c40de0_0;

int32_t sub_140c40d90(uint32_t a1, uint16_t a2, double a3);
struct s_140c40de0_0 *sub_140c40de0(struct s_140c40de0_0 *a1);

#ifdef __cplusplus
}
#endif
