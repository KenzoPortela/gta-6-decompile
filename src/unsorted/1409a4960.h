#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409a4960_2 s_1400016d0_33
#define s_1409a4960_0 s_14013b5a0_40
#define s_1409a4960_1 s_14003aff0_32

struct s_1409a4960_32 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t _pad_0xd[3];
    uint32_t f0x10_32;
    uint8_t f0x14_8;
    uint8_t _pad_0x15[3];
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409a4960_32) == 28, "");
#define s_1409a4960_33 class_1463e5de0

struct s_14013b5a0_40;
struct s_14003aff0_32;
struct s_1400016d0_33;

extern v128_t g_149d17610;

uint64_t sub_1409a4960(struct s_1409a4960_0 *a1, struct s_1409a4960_1 *a2, struct s_1409a4960_2 *a3);

#ifdef __cplusplus
}
#endif
