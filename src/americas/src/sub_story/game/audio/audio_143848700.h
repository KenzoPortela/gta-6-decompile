#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143848700_0 s_1400016d0_33
#define s_143848700_34 s_1400e7bc0_33
#define s_143848700_35 s_140ed2b00_36
#define s_143848700_36 s_1410ac500_33

struct s_143848700_33 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[3];
    uint32_t f0x14_32;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143848700_33) == 32, "");
#define s_143848700_32 class_1463e5de0

struct s_1400016d0_33;

int32_t sub_143848700(struct s_143848700_0 *a1);

#ifdef __cplusplus
}
#endif
