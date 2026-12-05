#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d1d280_34 s_1400f1840_0
#define s_140a7ef40_0 s_1400f9ca0_0

struct s_140d1d280_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t f0x2c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1d280_1) == 45, "");
struct s_140d1d280_33 {
    uint8_t _pad_0x0[48];
    uint64_t f0x30_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1d280_33) == 56, "");
struct s_140d1d320_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[96];
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[4];
            uint8_t f0x68_8;
            uint8_t _pad_0x69[3];
            uint8_t f0x6c_8;
            uint8_t f0x6d_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[104];
            uint32_t f0x68_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d1d320_0) == 110, "");
#define s_140d1d280_32 class_146696f80

struct s_1400f9ca0_0;
struct s_140d1d280_1;
struct s_140d1d320_0;

uint128_t sub_140d1d280(uint128_t a1, struct s_140d1d280_1 *a2);
uint64_t sub_140d1d310(struct s_140a7ef40_0 *a1, void *a2);
uint128_t sub_140d1d320(struct s_140d1d320_0 *a1);

#ifdef __cplusplus
}
#endif
