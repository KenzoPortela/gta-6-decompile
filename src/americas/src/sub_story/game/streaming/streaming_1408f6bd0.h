#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408f6bd0_32 s_1400016d0_33
#define s_1408f6bd0_34 s_140003340_34
#define s_1408f6bd0_36 s_1400b2cf0_35
#define s_1408f6d00_0 s_140073030_34
#define s_1408f6d00_32 s_14014e5e0_33

struct s_1408f6bd0_33 {
    uint8_t _pad_0x0[8000];
    uint32_t f0x1f40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6bd0_33) == 8004, "");
struct s_1408f6bd0_35 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6bd0_35) == 24, "");
#define s_1408f6bd0_0 class_14631d910

#define s_1408f6bd0_0 class_14631d910
struct class_14631d910;
struct s_140073030_34;

int8_t sub_1408f6bd0(struct s_1408f6bd0_0 *a1);
int32_t sub_1408f6d00(struct s_1408f6d00_0 *a1);

#ifdef __cplusplus
}
#endif
