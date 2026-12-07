#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454fd2c0_32 s_1403ac1a0_36

struct s_1454fd2c0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[100];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[40];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454fd2c0_0) == 160, "");

struct s_1454fd2c0_0;

void sub_1454fd2c0(struct s_1454fd2c0_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
