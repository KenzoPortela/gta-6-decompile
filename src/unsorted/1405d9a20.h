#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d9a20_33 s_1400525e0_35
#define s_1405d9a20_32 s_140003c30_33

struct s_1405d9a20_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t _pad_0x1[3];
            union { uint32_t f0x4_32; float f0x4_f32; };
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint8_t f0xc_8;
            uint8_t _pad_0xd[3];
            union { uint32_t f0x10_32; float f0x10_f32; };
            union { uint32_t f0x14_32; float f0x14_f32; };
            union { uint32_t f0x18_32; float f0x18_f32; };
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[16];
            uint16_t f0x2c_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9a20_0) == 46, "");
#define s_1405d9a20_1 class_1462e6510
#define s_1405d9a20_2 class_146657060

struct s_1405d9a20_0;
#define s_1405d9a20_1 class_1462e6510
struct class_1462e6510;
#define s_1405d9a20_2 class_146657060
struct class_146657060;

void sub_1405d9a20(struct s_1405d9a20_0 *a1, struct s_1405d9a20_1 *a2, struct s_1405d9a20_2 *a3, uint8_t a4);

#ifdef __cplusplus
}
#endif
