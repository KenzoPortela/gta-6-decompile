#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1440f3260_34 s_14134fe40_0
#define s_1440f3260_1 s_1400bf480_34
#define s_1440f3260_33 s_14005d3e0_1

struct s_1440f3260_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f3260_0) == 40, "");
struct s_1440f3260_32 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[8];
    uint32_t f0x5c_32;
    uint64_t f0x60_64;
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1440f3260_32) == 105, "");

struct s_1440f3260_0;
struct s_1400bf480_34;

int8_t sub_1440f3260(struct s_1440f3260_0 *a1, struct s_1440f3260_1 *a2);

#ifdef __cplusplus
}
#endif
