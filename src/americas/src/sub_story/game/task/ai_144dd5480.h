#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144dd5480_0 s_1400535c0_34

struct s_144dd54a0_0 {
    uint8_t _pad_0x0[294];
    uint8_t f0x126_8;
    uint8_t _pad_0x127[621];
    uint32_t f0x394_32;
    uint8_t _pad_0x398[4];
    uint32_t f0x39c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144dd54a0_0) == 928, "");

struct s_1400535c0_34;
struct s_144dd54a0_0;

void sub_144dd5480(struct s_144dd5480_0 *a1);
void sub_144dd54a0(struct s_144dd54a0_0 *a1);

#ifdef __cplusplus
}
#endif
