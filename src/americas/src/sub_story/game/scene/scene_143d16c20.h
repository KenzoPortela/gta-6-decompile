#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143d16c20_32 s_14002e3c0_35
#define s_143d16c20_33 s_14002e160_33
#define s_143d16c20_34 s_1422e8bb0_0

struct s_143d16c20_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[32];
    uint64_t f0x30_64;
    uint8_t _pad_0x38[608];
    uint32_t f0x298_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143d16c20_0) == 668, "");

struct s_143d16c20_0;

uint64_t sub_143d16c20(struct s_143d16c20_0 *a1);

#ifdef __cplusplus
}
#endif
