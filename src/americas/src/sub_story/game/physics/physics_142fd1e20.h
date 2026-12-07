#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142fd1e20_1 s_140005a50_0

struct s_142fd1e20_2 {
    uint8_t _pad_0x0[16];
    uint8_t f0x10_8;
    uint8_t _pad_0x11[23];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[10304];
    union { uint32_t f0x2870_32; float f0x2870_f32; };
    uint8_t _pad_0x2874[12];
    uint8_t f0x2880_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd1e20_2) == 10369, "");
struct s_142fd1e20_32 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[8];
            union { uint32_t f0x10_32; float f0x10_f32; };
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[44];
            union { uint32_t f0x50_32; float f0x50_f32; };
            uint8_t f0x54_8;
            uint8_t _pad_0x55[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[84];
            uint32_t f0x54_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142fd1e20_32) == 88, "");

struct class_1463b0b40;
struct s_140005a50_0;
struct s_142fd1e20_2;


#ifdef __cplusplus
}
#endif
