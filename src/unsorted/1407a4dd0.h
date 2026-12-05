#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1407a4de0_0 {
    uint8_t _pad_0x0[2600];
    uint64_t f0xa28_64;
    uint8_t _pad_0xa30[8];
    uint64_t f0xa38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407a4de0_0) == 2624, "");

struct s_1407a4de0_0;

void sub_1407a4dd0(uint64_t a1);
void sub_1407a4de0(struct s_1407a4de0_0 *a1);

#ifdef __cplusplus
}
#endif
