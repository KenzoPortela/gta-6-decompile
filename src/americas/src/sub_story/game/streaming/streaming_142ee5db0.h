#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142ee5db0_34 s_142ed8200_0
#define s_142ee5db0_3 s_142ee5db0_2
#define s_142ee5db0_32 s_140001550_32
#define s_142ee5db0_33 s_140003a10_33
#define s_142ee5db0_35 s_1408f7fa0_36
#define s_142ee5db0_36 s_1408f7fa0_36

struct s_142ee5db0_2 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142ee5db0_2) == 68, "");

#define s_142ec2460_0 class_146393b60
struct class_146393b60;
struct s_142ee5db0_2;
struct s_142ee5db0_2;

void sub_142ee5db0(void *a1, struct s_142ec2460_0 *a2, struct s_142ee5db0_2 *a3, struct s_142ee5db0_3 *a4, uint32_t a5);

#ifdef __cplusplus
}
#endif
