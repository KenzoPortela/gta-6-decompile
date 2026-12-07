#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1420b5c20_2 s_1400016d0_33
#define s_1420b5c20_0 s_140e3bba0_1
#define s_1420b5c20_3 s_14120c280_40
#define s_1420b5c20_33 s_140082570_33
#define s_14075e560_0 s_140090fb0_0

struct s_1420b5c20_32 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[24];
    uint32_t f0x54_32;
    uint8_t _pad_0x58[6];
    uint8_t f0x5e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1420b5c20_32) == 95, "");

struct s_140090fb0_0;
struct s_140e3bba0_1;
struct s_1400016d0_33;
struct s_14120c280_40;

void sub_1420b5c20(struct s_1420b5c20_0 *a1, struct s_14075e560_0 *a2, struct s_1420b5c20_2 *a3, struct s_1420b5c20_3 *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
