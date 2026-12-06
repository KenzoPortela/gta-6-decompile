#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c2f050_32 s_1400016d0_33
#define s_140c2f050_0 s_14067ec80_0
#define s_140c2f270_16 s_14031f440_32
#define s_140c2f270_32 s_14031f440_32
#define s_1407a1f20_0 s_1403de2c0_0
#define s_14504fc60_0 s_1400016d0_33

struct s_140c2f050_33 {
    uint8_t _pad_0x0[372];
    uint32_t f0x174_32;
    uint8_t _pad_0x178[4540];
    uint32_t f0x1334_32;
    uint8_t _pad_0x1338[5768];
    uint32_t f0x29c0_32;
    uint32_t f0x29c4_32;
    uint8_t _pad_0x29c8[76];
    uint32_t f0x2a14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f050_33) == 10776, "");
struct s_140c2f290_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[46];
    uint16_t f0x42_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c2f290_0) == 68, "");

struct class_1463c6ea0;
struct s_1403de2c0_0;
struct s_140c2f290_0;
struct s_1400016d0_33;

void sub_140c2f050(struct class_1463c6ea0 *a1);
void sub_140c2f270(uint32_t a1);
void sub_140c2f290(struct s_140c2f290_0 *a1, struct s_14504fc60_0 *a2, struct s_1407a1f20_0 *a3);

#ifdef __cplusplus
}
#endif
