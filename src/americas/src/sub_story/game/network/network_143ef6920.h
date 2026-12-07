#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143ef6940_34 s_140006c10_32

struct s_143ef6940_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6940_0) == 16, "");
struct s_143ef6940_32 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6940_32) == 12, "");
struct s_143ef6940_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143ef6940_33) == 24, "");

struct s_143ef6940_0;

uint128_t sub_143ef6920(uint128_t a1, uint128_t a2);
void *sub_143ef6940(struct s_143ef6940_0 *a1);

#ifdef __cplusplus
}
#endif
