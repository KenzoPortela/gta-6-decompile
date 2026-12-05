#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ddd320_0 s_1400016d0_33
#define s_140ddd440_0 s_1400016d0_33
#define s_140ddd320_32 s_14025f410_33
#define s_140ddd320_33 s_1400019e0_34

struct s_140ddd440_32 {
    uint8_t _pad_0x0[1696];
    uint8_t f0x6a0_8;
    uint8_t _pad_0x6a1[15];
    uint16_t f0x6b0_16;
    uint8_t f0x6b2_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ddd440_32) == 1715, "");

struct s_1400016d0_33;
struct s_1400016d0_33;

extern uint32_t g_14a4a0430;

void sub_140ddd320(struct s_140ddd320_0 *a1);
void sub_140ddd440(struct s_140ddd440_0 *a1);

#ifdef __cplusplus
}
#endif
