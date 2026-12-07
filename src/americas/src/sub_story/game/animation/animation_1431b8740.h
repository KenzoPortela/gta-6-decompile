#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1431b8740_1 s_1400095e0_32

struct s_1431b8740_0 {
    uint8_t _pad_0x0[48];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[404];
    uint32_t f0x1c8_32;
    uint8_t _pad_0x1cc[72];
    uint32_t f0x214_32;
    uint8_t _pad_0x218[4];
    uint32_t f0x21c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1431b8740_0) == 544, "");

struct s_1431b8740_0;
struct s_1400095e0_32;

uint64_t sub_1431b8740(struct s_1431b8740_0 *a1, struct s_1431b8740_1 *a2);

#ifdef __cplusplus
}
#endif
