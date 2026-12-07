#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142553500_0 s_1400016d0_33
#define s_142553500_37 s_1400016d0_33
#define s_142553830_32 s_14002cb00_35
#define s_142553500_32 s_140049890_33
#define s_142553500_35 s_140082570_33
#define s_142553500_36 s_1401a8fa0_43

struct s_142553500_33 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[1];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[6];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142553500_33) == 36, "");
struct s_142553500_34 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142553500_34) == 68, "");

struct class_1462e6510;
struct s_1400016d0_33;

void sub_142553500(struct s_142553500_0 *a1, uint32_t a2);
int32_t sub_142553830(struct class_1462e6510 *a1, uint32_t a2, void *a3);

#ifdef __cplusplus
}
#endif
