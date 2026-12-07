#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b40100_32 s_1400016d0_33
#define s_140b400e0_0 s_14074f330_0
#define s_140b40100_0 s_14074f330_0

struct s_140b40100_33 {
    uint8_t _pad_0x0[4280];
    uint64_t f0x10b8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40100_33) == 4288, "");
struct s_140b40100_34 {
    uint8_t _pad_0x0[3643];
    uint8_t f0xe3b_8;
    uint8_t _pad_0xe3c[4];
    union { uint32_t f0xe40_32; float f0xe40_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b40100_34) == 3652, "");

struct s_14074f330_0;
struct s_14074f330_0;

extern uint32_t g_14a94376c;

void sub_140b400e0(struct s_140b400e0_0 *a1, uint128_t a2);
void sub_140b40100(struct s_140b40100_0 *a1, uint128_t a2);

#ifdef __cplusplus
}
#endif
