#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143f3e410_34 s_1400065c0_32
#define s_143f3e410_35 s_1407625d0_1

struct s_143f3e410_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3e410_0) == 16, "");
struct s_143f3e410_32 {
    uint8_t _pad_0x0[2376];
    uint64_t f0x948_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3e410_32) == 2384, "");
struct s_143f3e410_33 {
    uint64_t f0x0_64;
    uint16_t f0x8_16;
    uint8_t _pad_0xa[6];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143f3e410_33) == 24, "");

struct s_143f3e410_0;

void sub_143f3e410(struct s_143f3e410_0 *a1);

#ifdef __cplusplus
}
#endif
