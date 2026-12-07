#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_144619d20_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint64_t f0x1c_64;
    uint32_t f0x24_32;
    uint8_t f0x28_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144619d20_0) == 41, "");

struct s_144619d20_0;

struct s_144619d20_0 *sub_144619ce0(void);
void sub_144619d10(uint64_t a1, struct s_144619d20_0 *a2);
struct s_144619d20_0 *sub_144619d20(struct s_144619d20_0 *a1);

#ifdef __cplusplus
}
#endif
