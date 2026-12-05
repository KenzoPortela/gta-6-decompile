#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14105c380_0 s_1400016d0_33
#define s_14105c380_32 s_14018f980_34

struct s_14105c310_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[352];
    uint32_t f0x170_32;
    uint32_t f0x174_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c310_0) == 376, "");
struct s_14105c310_1 {
    uint8_t _pad_0x0[4];
    uint8_t f0x4_8;
    uint8_t _pad_0x5[3];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t f0x1c_8;
    uint8_t f0x1d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14105c310_1) == 30, "");

struct s_14105c310_0;
struct s_14105c310_1;
struct s_1400016d0_33;

int8_t sub_14105c310(struct s_14105c310_0 *a1, struct s_14105c310_1 *a2);
int8_t sub_14105c380(struct s_14105c380_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
