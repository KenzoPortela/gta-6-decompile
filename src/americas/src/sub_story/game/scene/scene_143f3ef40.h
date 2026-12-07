#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f3ef40_33 s_14004cba0_33

struct s_143f3ef40_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3ef40_0) == 16, "");
struct s_143f3ef40_32 {
    uint8_t _pad_0x0[2264];
    uint64_t f0x8d8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3ef40_32) == 2272, "");

struct s_143f3ef40_0;

void sub_143f3ef40(struct s_143f3ef40_0 *a1);

#ifdef __cplusplus
}
#endif
