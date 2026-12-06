#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14001bd40_0 s_1400076c0_35

struct s_140dad960_0 {
    uint8_t _pad_0x0[736];
    uint32_t f0x2e0_32;
    uint32_t f0x2e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140dad960_0) == 744, "");

struct class_1465e5e40;
struct s_1400076c0_35;

uint64_t sub_140dad960(struct class_1465e5e40 *a1, struct s_14001bd40_0 *a2, uint32_t a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
