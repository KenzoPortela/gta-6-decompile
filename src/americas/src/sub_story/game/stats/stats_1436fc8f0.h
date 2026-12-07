#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1436fc8f0_33 s_1400016d0_33
#define s_1436fc8f0_1 s_1401af510_1
#define s_1436fc8f0_34 s_142c46d50_33
#define s_1436fc8f0_35 s_1402cd640_33
#define s_1436fc8f0_36 s_1402f3050_36
#define s_1436fc8f0_37 s_1407efc80_0

struct s_1436fc8f0_32 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[33];
            uint8_t f0x21_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1436fc8f0_32) == 36, "");

struct class_1464d0b70;
struct s_1401af510_1;


#ifdef __cplusplus
}
#endif
