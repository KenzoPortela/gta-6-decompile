#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1403e36d0_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e36d0_32) == 32, "");
struct s_1403e36d0_34 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[297];
    uint8_t f0x151_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403e36d0_34) == 338, "");
#define s_1403e36d0_33 class_1462e6510

void sub_1403e36d0(uint32_t a1);

#ifdef __cplusplus
}
#endif
