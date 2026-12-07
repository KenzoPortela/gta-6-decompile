#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074beb0_32 s_14006abe0_32

struct s_14074beb0_0 {
    uint64_t f0x0_64;
    uint8_t f0x8_8;
    uint8_t _pad_0x9[55];
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint64_t f0x48_64;
    uint64_t f0x50_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14074beb0_0) == 88, "");

struct s_14074beb0_0;

void sub_14074beb0(struct s_14074beb0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
