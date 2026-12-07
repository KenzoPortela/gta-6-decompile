#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1458674d0_32 s_140001440_32

struct s_1458674d0_0 {
    uint8_t _pad_0x0[136];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[36];
    uint64_t f0xb0_64;
    uint8_t _pad_0xb8[72];
    uint32_t f0x100_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1458674d0_0) == 260, "");

struct s_1458674d0_0;

int32_t sub_1458674b0(uint32_t a1);
int32_t sub_1458674d0(struct s_1458674d0_0 *a1);

#ifdef __cplusplus
}
#endif
