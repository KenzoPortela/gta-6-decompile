#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d3bdc0_0 s_1400016d0_33
#define s_140d3bdc0_34 s_14022a990_33

struct s_140d3bdc0_32 {
    uint8_t _pad_0x0[392];
    uint32_t f0x188_32;
    uint8_t _pad_0x18c[9];
    uint8_t f0x195_8;
    uint8_t _pad_0x196[1210];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3bdc0_32) == 1624, "");
struct s_140d3bdc0_33 {
    uint8_t _pad_0x0[296];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d3bdc0_33) == 304, "");

struct s_1400016d0_33;

int32_t sub_140d3bdc0(struct s_140d3bdc0_0 *a1);

#ifdef __cplusplus
}
#endif
