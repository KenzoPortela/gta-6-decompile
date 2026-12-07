#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402ac030_35 s_14002cd70_0
#define s_1402ac030_39 s_14002cd70_0
#define s_1402ac030_33 s_1400955c0_34
#define s_1402ac030_34 s_1400095a0_32
#define s_1402ac030_36 s_14000bb80_34
#define s_1402ac030_37 s_1400095a0_32
#define s_1402ac030_38 s_1400955c0_34
#define s_1402ac030_40 s_14000bb80_34

struct s_1402ac030_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[82];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402ac030_0) == 91, "");
#define s_1402ac030_32 class_14668af90

struct s_1402ac030_0;

void sub_1402ac030(struct s_1402ac030_0 *a1);

#ifdef __cplusplus
}
#endif
