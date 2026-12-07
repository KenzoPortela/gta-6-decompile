#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145376da0_33 s_14001d300_0
#define s_145376da0_1 s_140006c10_32

struct s_145376da0_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145376da0_0) == 56, "");
struct s_145376da0_32 {
    uint8_t _pad_0x0[704];
    uint32_t f0x2c0_32;
    uint32_t f0x2c4_32;
    uint32_t f0x2c8_32;
    uint32_t f0x2cc_32;
    uint8_t _pad_0x2d0[98];
    uint8_t f0x332_8;
    uint8_t f0x333_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145376da0_32) == 820, "");

struct s_145376da0_0;
struct s_140006c10_32;

struct s_145376da0_1 *sub_145376d80(struct s_145376da0_1 *a1, struct s_145376da0_0 *a2);
void sub_145376da0(struct s_145376da0_0 *a1, struct s_145376da0_1 *a2);

#ifdef __cplusplus
}
#endif
