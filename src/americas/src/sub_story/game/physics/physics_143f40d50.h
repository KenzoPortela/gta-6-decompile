#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f40d50_33 s_14004cba0_33

struct s_143f40d50_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f40d50_0) == 16, "");
struct s_143f40d50_32 {
    uint8_t _pad_0x0[1968];
    uint64_t f0x7b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f40d50_32) == 1976, "");

struct s_143f40d50_0;

void sub_143f40d50(struct s_143f40d50_0 *a1);

#ifdef __cplusplus
}
#endif
