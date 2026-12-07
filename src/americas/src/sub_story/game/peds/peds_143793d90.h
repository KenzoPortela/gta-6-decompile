#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143793d90_1 s_140086830_43
#define s_143793d90_32 s_140001440_32

struct s_143793d90_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143793d90_33) == 24, "");
struct s_143793d90_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[493];
    uint8_t f0x1f5_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143793d90_34) == 502, "");

struct s_140086830_43;

int32_t class_14650d440__vf5(uint64_t a1, struct s_143793d90_1 *a2);

#ifdef __cplusplus
}
#endif
