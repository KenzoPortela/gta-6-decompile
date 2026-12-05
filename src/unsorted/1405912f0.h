#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405912f0_32 s_1400010f0_32

struct s_1405912f0_0 {
    uint8_t _pad_0x0[304];
    uint32_t f0x130_32;
    uint8_t _pad_0x134[56];
    uint32_t f0x16c_32;
    uint64_t f0x170_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405912f0_0) == 376, "");

struct s_1405912f0_0;

int32_t sub_1405912f0(struct s_1405912f0_0 *a1, uint64_t a2);

#ifdef __cplusplus
}
#endif
