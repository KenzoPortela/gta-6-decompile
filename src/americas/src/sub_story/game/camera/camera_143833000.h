#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143833000_0 s_1400016d0_33
#define s_143833000_32 s_140003c30_33
#define s_140830a10_0 s_1400016d0_33

struct s_143833000_33 {
    uint8_t _pad_0x0[20];
    uint8_t f0x14_8;
    uint8_t _pad_0x15[19];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[144];
    uint32_t f0xc0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143833000_33) == 196, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_143833000(struct s_143833000_0 *a1, uint128_t a2);
void sub_1438330b0(struct s_140830a10_0 *a1, void *a2, void *a3);

#ifdef __cplusplus
}
#endif
