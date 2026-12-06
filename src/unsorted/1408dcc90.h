#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408dcc90_32 s_1400016d0_33
#define s_1408dcc90_38 s_1400016d0_33
#define s_1408dcc90_39 s_140161050_32
#define s_1408dcc90_34 s_1403d1c40_34
#define s_1408dcc90_36 s_1400065c0_32
#define s_1408dcc90_37 s_140003c30_33
#define s_1408dcc90_40 s_14078daa0_33

struct s_1408dcc90_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[4];
            uint32_t f0x14_32;
            uint8_t _pad_0x18[1200];
            uint64_t f0x4c8_64;
            union { uint32_t f0x4d0_32; float f0x4d0_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[22];
            uint8_t f0x16_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcc90_33) == 1236, "");
struct s_1408dcc90_35 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[32];
    uint64_t f0x40_64;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408dcc90_35) == 80, "");
#define s_1408dcc90_0 class_1466e2430

#define s_1408dcc90_0 class_1466e2430
struct class_1466e2430;

extern uint8_t g_14a9b1204;

uint64_t sub_1408dcc90(struct s_1408dcc90_0 *a1, uint128_t a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
