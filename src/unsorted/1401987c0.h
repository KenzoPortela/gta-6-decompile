#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1401987c0_1 s_1400906e0_33
#define s_1402538c0_0 s_1401decb0_36

struct s_1401987c0_32 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[4];
    uint8_t f0xc_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1401987c0_32) == 13, "");

struct s_1400906e0_33;
struct s_1401decb0_36;

int32_t sub_1401987c0(struct s_1402538c0_0 *a1, struct s_1401987c0_1 *a2);

#ifdef __cplusplus
}
#endif
