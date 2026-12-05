#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14119d610_32 s_1407fcfe0_32
#define s_14119d8a0_32 s_140283d30_33
#define s_14119ddf0_35 s_14004cb50_0
#define s_14119ddf0_36 s_140003ab0_36
#define s_14119ddf0_37 s_14004cb50_0
#define s_14119ddf0_38 s_140003ab0_36
#define s_14119ddf0_39 s_140003ab0_36
#define s_14119ddf0_40 s_140096f50_45
#define s_14119ddf0_41 s_14004cb50_0
#define s_14119ddf0_42 s_140003ab0_36
#define s_14119ddf0_43 s_1400065c0_32
#define s_14119ddf0_44 s_14003d350_38
#define s_14119ddf0_45 s_14003d350_38
#define s_14119ddf0_46 s_140005a50_0
#define s_14119ddf0_47 s_140143360_34

struct s_14119ddf0_32 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[12];
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ddf0_32) == 44, "");
struct s_14119ddf0_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint8_t _pad_0x40[40];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ddf0_33) == 112, "");
struct s_14119ddf0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[160];
            uint32_t f0xa0_32;
            uint8_t _pad_0xa4[12];
            uint64_t f0xb0_64;
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            union { uint32_t f0xc4_32; float f0xc4_f32; };
            union { uint32_t f0xc8_32; float f0xc8_f32; };
            uint8_t _pad_0xcc[12];
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint8_t f0xe4_8;
            uint8_t f0xe5_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[180];
            uint32_t f0xb4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119ddf0_34) == 230, "");
#define s_14119d800_0 class_1465b66c0
#define s_14119d8a0_0 class_1465b66c0
#define s_14119ddf0_0 class_1465b66c0
#define s_14119d610_0 class_1465c0ba0
#define s_14119d780_0 class_1465c0ba0

struct class_1465c0ba0;
#define s_14119d800_0 class_1465b66c0
struct class_1465b66c0;
#define s_14119d8a0_0 class_1465b66c0
struct class_1465b66c0;
#define s_14119ddf0_0 class_1465b66c0
struct class_1465b66c0;

void sub_14119d800(struct s_14119d800_0 *a1);
uint64_t sub_14119d8a0(struct s_14119d8a0_0 *a1, void *a2, void *a3, float a4);
void sub_14119ddf0(struct s_14119ddf0_0 *a1, uint64_t a2, uint64_t a3, uint64_t a4, uint64_t a5, uint64_t a6, uint32_t a7, uint64_t a8, uint64_t a9);

#ifdef __cplusplus
}
#endif
