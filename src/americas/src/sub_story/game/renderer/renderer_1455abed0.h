#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455abed0_32 s_1403187b0_37

struct s_1455abed0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[48];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1455abed0_0) == 72, "");

struct s_1455abed0_0;

int8_t sub_1455abed0(struct s_1455abed0_0 *a1);

#ifdef __cplusplus
}
#endif
