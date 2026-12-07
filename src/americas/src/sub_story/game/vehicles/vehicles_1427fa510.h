#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427fa510_0 s_1400016d0_33
#define s_1427fa510_34 s_140050480_35

struct s_1427fa510_32 {
    uint8_t _pad_0x0[3656];
    uint64_t f0xe48_64;
    uint8_t _pad_0xe50[22];
    uint8_t f0xe66_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427fa510_32) == 3687, "");
struct s_1427fa510_33 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[100];
    uint8_t f0x6c_8;
    uint8_t f0x6d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1427fa510_33) == 110, "");
#define s_1427fa510_35 class_1463e5de0

struct s_1400016d0_33;

extern uint8_t g_1478b1b1c;

void sub_1427fa510(struct s_1427fa510_0 *a1);

#ifdef __cplusplus
}
#endif
