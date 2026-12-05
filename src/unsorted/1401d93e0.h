#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401d93e0_0 s_1400919e0_0
#define s_1401d93e0_32 s_1400262f0_0
#define s_1401d93e0_34 s_1400262f0_0

struct s_1401d93e0_33 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint8_t _pad_0x18[68];
    uint8_t f0x5c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d93e0_33) == 93, "");
struct s_1401d93e0_35 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[665];
    uint8_t f0x2a1_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401d93e0_35) == 674, "");

struct s_1400919e0_0;

int32_t sub_1401d93e0(struct s_1401d93e0_0 *a1);

#ifdef __cplusplus
}
#endif
