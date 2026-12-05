#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411dbb20_0 {
    uint8_t _pad_0x0[208];
    uint64_t f0xd0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dbb20_0) == 216, "");
struct s_1411dbb20_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[152];
    uint64_t f0xa0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411dbb20_32) == 168, "");

struct s_1411dbb20_0;

void sub_1411dbb20(struct s_1411dbb20_0 *a1);

#ifdef __cplusplus
}
#endif
