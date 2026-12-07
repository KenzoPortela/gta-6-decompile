#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143016a40_32 s_14003d350_38
#define s_143016a40_33 s_1400019e0_34

struct s_143016a40_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t f0x20_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143016a40_0) == 33, "");

struct s_143016a40_0;

void sub_143016a40(struct s_143016a40_0 *a1);

#ifdef __cplusplus
}
#endif
