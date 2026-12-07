#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145c8ec70_0 s_1400c69e0_33

struct s_145c8ec70_16 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t f0x1c_8;
    uint8_t _pad_0x1d[3];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[7];
    uint16_t f0x28_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145c8ec70_16) == 42, "");

struct s_1400c69e0_33;
struct s_145c8ec70_16;

extern const uint8_t g_146187670[];

struct s_145c8ec70_16 *sub_145c8ec70(struct s_145c8ec70_0 *a1);

#ifdef __cplusplus
}
#endif
