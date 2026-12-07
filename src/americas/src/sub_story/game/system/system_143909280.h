#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143909280_0 s_14081c7c0_0
#define s_14081c7c0_0 s_140040120_33

struct s_143909280_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[774336];
    uint32_t f0xbd0c8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143909280_32) == 774348, "");

struct s_140040120_33;

void sub_143909280(struct s_143909280_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
