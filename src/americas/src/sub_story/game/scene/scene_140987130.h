#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140987140_0 s_1400016d0_33
#define s_140987140_33 s_140073030_34
#define s_140987140_34 s_140006c10_32
#define s_140987140_36 s_1401b0df0_42

struct s_140987140_32 {
    uint8_t _pad_0x0[952];
    uint32_t f0x3b8_32;
    uint8_t _pad_0x3bc[4];
    uint8_t f0x3c0_8;
    uint8_t _pad_0x3c1[4];
    uint8_t f0x3c5_8;
    uint8_t _pad_0x3c6[650];
    uint64_t f0x650_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140987140_32) == 1624, "");
#define s_140987140_35 class_146628a10

struct s_1400016d0_33;

void sub_140987130(struct s_140987140_0 *a1);
void sub_140987140(struct s_140987140_0 *a1);

#ifdef __cplusplus
}
#endif
