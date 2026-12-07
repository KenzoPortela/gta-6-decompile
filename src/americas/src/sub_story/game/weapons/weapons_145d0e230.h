#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145d0e230_32 s_1409c7720_32

struct s_145d0e230_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[1405];
    uint8_t f0x58d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145d0e230_0) == 1422, "");

struct s_145d0e230_0;

void sub_145d0e230(struct s_145d0e230_0 *a1, uint8_t a2, uint64_t a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
