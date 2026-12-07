#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1457617d0_0 s_1400016d0_33
#define s_1457617d0_32 s_14025d7f0_35
#define s_1457617d0_33 s_14076dd40_38
#define s_1457617d0_36 s_1400c0460_34

struct s_1457617d0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
    uint8_t f0xd_8;
    uint8_t _pad_0xe[1];
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457617d0_1) == 16, "");
struct s_1457617d0_34 {
    uint8_t _pad_0x0[1088];
    uint64_t f0x440_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457617d0_34) == 1096, "");
struct s_1457617d0_35 {
    uint8_t _pad_0x0[2256];
    uint64_t f0x8d0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1457617d0_35) == 2264, "");

struct s_1400016d0_33;
struct s_1457617d0_1;

void sub_1457617d0(struct s_1457617d0_0 *a1, struct s_1457617d0_1 *a2);

#ifdef __cplusplus
}
#endif
