#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141b4b3d0_0 s_141208150_0
#define s_1451d2260_0 s_140006410_0

struct s_141b4b3d0_1 {
    uint8_t _pad_0x0[160];
    uint64_t f0xa0_64;
    uint8_t _pad_0xa8[16];
    uint64_t f0xb8_64;
    uint32_t f0xc0_32;
    uint8_t _pad_0xc4[4];
    uint64_t f0xc8_64;
    uint64_t f0xd0_64;
    uint8_t _pad_0xd8[16];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[6];
    uint8_t f0xf2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141b4b3d0_1) == 243, "");

struct s_141208150_0;
struct s_141b4b3d0_1;
struct s_140006410_0;

extern uint8_t g_14764e4e8;

void sub_141b4b380(struct s_141b4b3d0_0 *a1, struct s_141b4b3d0_1 *a2, struct s_1451d2260_0 *a3);
void sub_141b4b3d0(struct s_141b4b3d0_0 *a1, struct s_141b4b3d0_1 *a2, struct s_1451d2260_0 *a3, uint32_t a4);

#ifdef __cplusplus
}
#endif
