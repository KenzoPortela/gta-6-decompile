#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141031da0_1 s_1400016d0_33
#define s_141031da0_32 s_140001440_34
#define s_141031da0_33 s_140050480_35
#define s_141031da0_34 s_1400ce820_33

struct s_141031da0_35 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[10];
    uint8_t f0x3c6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141031da0_35) == 967, "");
#define s_141031da0_0 class_1462f8ca0

struct class_1462f8ca0;
struct s_1400016d0_33;

void sub_141031da0(struct class_1462f8ca0 *a1, struct s_141031da0_1 *a2);

#ifdef __cplusplus
}
#endif
