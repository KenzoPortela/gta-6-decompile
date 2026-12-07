#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141fc1780_32 s_1400016d0_33
#define s_141fc1780_33 s_140540620_32
#define s_145213ad0_0 s_1400016d0_33

struct s_141fc1780_1 {
    uint8_t _pad_0x0[16];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[4];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[1];
    uint8_t f0x22_8;
    uint8_t _pad_0x23[11];
    uint8_t f0x2e_8;
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141fc1780_1) == 48, "");

struct s_141fc1780_1;
struct s_1400016d0_33;

int32_t sub_141fc1780(struct s_145213ad0_0 *a1, struct s_141fc1780_1 *a2, uint8_t a3);

#ifdef __cplusplus
}
#endif
