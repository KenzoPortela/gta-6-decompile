#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458a7600_0 s_140001440_32
#define s_1458a76a0_1 s_140051d40_34

struct s_1458a7600_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458a7600_32) == 24, "");

struct s_140001440_32;
struct s_140051d40_34;

void sub_1458a7600(struct s_1458a7600_0 *a1, uint32_t a2, uint8_t a3);
int32_t sub_1458a76a0(uint32_t a1, struct s_1458a76a0_1 *a2);

#ifdef __cplusplus
}
#endif
