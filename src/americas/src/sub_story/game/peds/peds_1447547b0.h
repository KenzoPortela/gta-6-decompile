#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1447547b0_32 s_140001440_34

struct s_1447547b0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[928];
    uint64_t f0x3b8_64;
    uint8_t _pad_0x3c0[144];
    uint32_t f0x450_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1447547b0_0) == 1108, "");

struct s_1447547b0_0;

int8_t sub_1447547b0(struct s_1447547b0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
