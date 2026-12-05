#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410fd4e0_34 s_1408cd850_0
#define s_1410fd4e0_32 s_140051d40_34
#define s_1410fd4e0_33 s_140003ab0_36

struct s_1410fd4e0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[92];
            uint32_t f0x5c_32;
            uint8_t _pad_0x60[144];
            union { uint32_t f0xf0_32; float f0xf0_f32; };
            union { uint32_t f0xf4_32; float f0xf4_f32; };
            uint8_t _pad_0xf8[56];
            union { uint32_t f0x130_32; float f0x130_f32; };
            union { uint32_t f0x134_32; float f0x134_f32; };
            uint8_t _pad_0x138[392];
            uint32_t f0x2c0_32;
            uint8_t _pad_0x2c4[4];
            uint64_t f0x2c8_64;
            uint32_t f0x2d0_32;
            uint32_t f0x2d4_32;
            uint64_t f0x2d8_64;
            uint8_t _pad_0x2e0[194];
            uint8_t f0x3a2_8;
            uint8_t _pad_0x3a3[29];
            uint32_t f0x3c0_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[930];
            uint16_t f0x3a2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fd4e0_0) == 964, "");

struct s_1410fd4e0_0;

void sub_1410fd4c0(void);
void sub_1410fd4e0(struct s_1410fd4e0_0 *a1);

#ifdef __cplusplus
}
#endif
