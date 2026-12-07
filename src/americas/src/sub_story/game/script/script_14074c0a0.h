#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074c0a0_0 s_140007de0_32
#define s_14074c0a0_33 s_140068c00_35

struct s_14074c0a0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c0a0_1) == 24, "");
struct s_14074c0a0_32 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074c0a0_32) == 24, "");

struct s_140007de0_32;
struct s_14074c0a0_1;

void sub_14074c0a0(struct s_14074c0a0_0 *a1, struct s_14074c0a0_1 *a2);

#ifdef __cplusplus
}
#endif
