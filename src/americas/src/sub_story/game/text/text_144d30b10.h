#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144d38ab0_1 s_14041fc70_0

struct s_144d30b10_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144d30b10_2) == 24, "");

struct s_144d30b10_2;
struct s_14041fc70_0;

uint64_t sub_144d30b10(uint64_t a1, uint64_t a2, struct s_144d30b10_2 *a3, struct s_144d38ab0_1 *a4, uint32_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
