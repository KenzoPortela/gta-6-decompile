#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1407f9290_0 s_140001440_32

struct s_1407f92c0_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[104];
    uint8_t f0x88_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f92c0_0) == 137, "");
struct s_1407f92c0_32 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1407f92c0_32) == 72, "");

struct s_140001440_32;
struct s_1407f92c0_0;

int32_t sub_1407f9290(struct s_1407f9290_0 *a1);
int8_t sub_1407f92c0(struct s_1407f92c0_0 *a1);

#ifdef __cplusplus
}
#endif
