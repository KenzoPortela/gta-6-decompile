#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14095c8c0_0 s_1408f87b0_35

struct s_14095c8c0_1 {
    uint32_t f0x0_32;
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14095c8c0_1) == 16, "");

struct s_1408f87b0_35;
struct s_14095c8c0_1;

void sub_14095c8c0(struct s_14095c8c0_0 *a1, struct s_14095c8c0_1 *a2);

#ifdef __cplusplus
}
#endif
