#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418440b0_33 s_1412bbba0_33

struct s_1418440b0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418440b0_0) == 48, "");
struct s_1418440b0_32 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418440b0_32) == 64, "");

struct s_1418440b0_0;

void sub_1418440b0(struct s_1418440b0_0 *a1);

#ifdef __cplusplus
}
#endif
