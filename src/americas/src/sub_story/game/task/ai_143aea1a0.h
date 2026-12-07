#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143aea1a0_2 s_1400016d0_33
#define s_143aea1a0_32 s_1400019e0_34
#define s_143aea1a0_33 s_14002cd70_41

struct s_143aea1a0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[48];
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143aea1a0_0) == 80, "");

struct s_143aea1a0_0;
struct s_1400016d0_33;

void sub_143aea1a0(struct s_143aea1a0_0 *a1, void *a2, struct s_143aea1a0_2 *a3);

#ifdef __cplusplus
}
#endif
