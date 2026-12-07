#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1449132f0_16 s_140102500_35

struct s_1449132f0_1 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1449132f0_1) == 88, "");

struct s_1449132f0_1;
struct s_140102500_35;

struct s_1449132f0_16 *sub_1449132f0(void *a1, struct s_1449132f0_1 *a2);

#ifdef __cplusplus
}
#endif
