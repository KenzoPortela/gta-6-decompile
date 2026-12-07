#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14085eec0_1 s_1400016d0_33
#define s_14085eec0_35 s_1400016d0_33
#define s_14085eec0_34 s_14012eab0_0
#define s_14085eec0_41 s_14012eab0_0
#define s_14085f8c0_0 s_14012eab0_0
#define s_14085eec0_32 s_1402f0ce0_36
#define s_14085f8c0_32 s_140589690_0
#define s_14085eec0_37 s_14000b0e0_35
#define s_14085eec0_38 s_1403e6e60_35
#define s_14085eec0_40 s_14013ffb0_0
#define s_14085eec0_42 s_14000cce0_39
#define s_14085eec0_43 s_1400cacd0_33
#define s_14085eec0_44 s_140025f40_2
#define s_14085eec0_45 s_140014250_35
#define s_14085f840_32 s_140001440_34
#define s_14085f8c0_33 s_14000b0e0_35
#define s_14085f8c0_34 s_14000b0e0_35

struct s_14085eec0_33 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[18];
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085eec0_33) == 71, "");
struct s_14085eec0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[236];
            uint16_t f0xec_16;
            uint8_t _pad_0xee[26];
            uint32_t f0x108_32;
            uint8_t _pad_0x10c[36];
            uint32_t f0x130_32;
            uint8_t _pad_0x134[72];
            union { uint32_t f0x17c_32; float f0x17c_f32; };
            uint8_t _pad_0x180[24];
            uint8_t f0x198_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[236];
            uint32_t f0xec_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085eec0_36) == 409, "");
struct s_14085eec0_39 {
    uint8_t _pad_0x0[104];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[100];
    uint32_t f0xd0_32;
    uint8_t _pad_0xd4[448];
    uint16_t f0x294_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14085eec0_39) == 662, "");
#define s_14085eec0_0 class_1463ca1c0

struct class_1466be710;
struct s_1400016d0_33;
struct s_14012eab0_0;

extern const uint8_t g_146167bf0[];

int32_t sub_14085eec0(struct class_1466be710 *a1, struct s_14085eec0_1 *a2, void *a3, void *a4);
int8_t sub_14085f840(uint32_t a1);
int8_t sub_14085f8c0(struct s_14085f8c0_0 *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
