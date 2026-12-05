#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406efee0_32 s_1400016d0_33
#define s_1406efee0_33 s_1400016d0_33
#define s_1406efee0_34 s_1400016d0_33
#define s_1406efee0_35 s_140001440_34
#define s_1406efee0_36 s_140001440_34

struct s_1406f0330_0 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t _pad_0x13[1];
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[1];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[24];
            union { uint32_t f0x50_32; float f0x50_f32; };
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t f0x58_8;
            uint8_t f0x59_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[88];
            uint16_t f0x58_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406f0330_0) == 90, "");
#define s_1406efee0_0 class_1462f8ca0

struct class_1462f8ca0;
struct s_1406f0330_0;

extern uint32_t g_146d318a0;

__regs_t sub_1406efee0(struct class_1462f8ca0 *a1);
void sub_1406f0330(struct s_1406f0330_0 *a1);

#ifdef __cplusplus
}
#endif
