#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1401396e0_0 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401396e0_0) == 88, "");
struct s_140139730_0 {
    uint8_t _pad_0x0[380];
    uint8_t f0x17c_8;
    uint8_t f0x17d_8;
    uint8_t _pad_0x17e[2];
    uint32_t f0x180_32;
    uint8_t _pad_0x184[20];
    uint32_t f0x198_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140139730_0) == 412, "");

struct s_1401396e0_0;
struct s_140139730_0;

void sub_1401396e0(struct s_1401396e0_0 *a1);
void sub_140139730(struct s_140139730_0 *a1);

#ifdef __cplusplus
}
#endif
