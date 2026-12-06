#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410f03d0_32 s_1400016d0_33
#define s_1410f03d0_33 s_1401f7500_71

struct s_1410f03d0_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[108];
    uint32_t f0x80_32;
    uint8_t _pad_0x84[4452];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[1060];
    uint32_t f0x1614_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f03d0_34) == 5656, "");
struct s_1410f03d0_35 {
    uint8_t _pad_0x0[10416];
    union { uint32_t f0x28b0_32; float f0x28b0_f32; };
    uint32_t f0x28b4_32;
    uint32_t f0x28b8_32;
    uint32_t f0x28bc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410f03d0_35) == 10432, "");

struct class_1466d7820;


#ifdef __cplusplus
}
#endif
