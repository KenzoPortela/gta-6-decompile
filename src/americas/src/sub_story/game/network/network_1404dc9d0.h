#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1404dc9e0_0 s_1400016d0_33
#define s_1404dc9d0_0 s_140007210_32
#define s_1404dc9e0_1 s_140004330_32
#define s_140066b50_0 s_14004d4a0_0

struct s_1404dc9e0_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[348];
    union { uint32_t f0x178_32; float f0x178_f32; };
    uint8_t _pad_0x17c[60];
    uint32_t f0x1b8_32;
    uint8_t _pad_0x1bc[17400];
    uint32_t f0x45b4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404dc9e0_32) == 17848, "");

struct s_14004d4a0_0;
struct s_140007210_32;
struct s_1400016d0_33;
struct s_140004330_32;

void sub_1404dc9d0(struct s_1404dc9d0_0 *a1);
void sub_1404dc9e0(struct s_1404dc9e0_0 *a1, struct s_1404dc9e0_1 *a2);
__regs_t sub_1404dcb90(uint8_t a1, uint8_t a2, struct s_140066b50_0 *a3);

#ifdef __cplusplus
}
#endif
