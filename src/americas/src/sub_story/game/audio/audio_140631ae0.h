#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140631ae0_0 s_1405a6a00_1
#define s_140631ae0_33 s_1400189b0_35

struct s_140631ae0_32 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140631ae0_32) == 48, "");

struct s_1405a6a00_1;

void sub_140631ae0(struct s_140631ae0_0 *a1);

#ifdef __cplusplus
}
#endif
