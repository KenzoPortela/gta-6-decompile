#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409f1f30_1 s_1400016d0_33
#define s_1409f1ff0_1 s_1400016d0_33
#define s_1409f1f30_32 s_140007340_32
#define s_1409f1f30_33 s_140007340_32
#define s_1409f1ff0_32 s_140007340_32
#define s_1409f1ff0_34 s_140518a00_37
#define s_1409f2110_0 s_1409f2100_0
#define s_1409f2110_16 s_1400ca9a0_35
#define s_1409f2110_32 s_1400ca9a0_35
#define s_1409f2130_0 s_140095400_0
#define s_1409f2130_1 s_1405906d0_36
#define s_1409f21f0_1 s_1409f2130_1

struct s_1409f1ff0_33 {
    uint8_t _pad_0x0[23888];
    uint32_t f0x5d50_32;
    uint8_t _pad_0x5d54[472];
    uint32_t f0x5f2c_32;
    uint8_t _pad_0x5f30[27856];
    uint32_t f0xcc00_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f1ff0_33) == 52228, "");
struct s_1409f2100_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409f2100_0) == 40, "");
#define s_1409f1f30_34 class_1463e5de0

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1409f2100_0;
struct s_1409f2100_0;
struct s_140095400_0;
struct s_1405906d0_36;
struct s_1405906d0_36;

void sub_1409f1ee0(void);
void sub_1409f1f30(struct s_1409f21f0_1 *a1, struct s_1409f1f30_1 *a2);
void sub_1409f1ff0(struct s_1409f2130_1 *a1, struct s_1409f1ff0_1 *a2);
void sub_1409f2100(struct s_1409f2100_0 *a1);
void sub_1409f2110(struct s_1409f2110_0 *a1, uint64_t a2);
void sub_1409f2130(struct s_1409f2130_0 *a1, struct s_1409f2130_1 *a2);

#ifdef __cplusplus
}
#endif
