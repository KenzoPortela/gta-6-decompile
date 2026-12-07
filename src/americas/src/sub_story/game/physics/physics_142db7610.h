#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142db7610_32 s_140001440_32

struct s_142db7610_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db7610_0) == 32, "");
struct s_142db7610_33 {
    uint8_t _pad_0x0[4256];
    uint64_t f0x10a0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db7610_33) == 4264, "");
struct s_142db7610_34 {
    uint8_t _pad_0x0[15728];
    uint32_t f0x3d70_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142db7610_34) == 15732, "");

struct s_142db7610_0;

uint64_t sub_142db7610(struct s_142db7610_0 *a1);

#ifdef __cplusplus
}
#endif
