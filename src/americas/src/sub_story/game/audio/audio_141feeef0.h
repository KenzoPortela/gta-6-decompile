#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141feeef0_32 s_140001440_32
#define s_141feeef0_33 s_140077fc0_33
#define s_141feeef0_34 s_140613f30_0
#define s_141feeef0_35 s_140077fc0_33

struct s_141feeef0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[48];
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141feeef0_0) == 64, "");

struct s_141feeef0_0;

void sub_141feeef0(struct s_141feeef0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
