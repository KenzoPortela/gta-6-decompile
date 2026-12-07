#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410bf760_32 s_1400016d0_33
#define s_1410bf890_32 s_1400016d0_33
#define s_1410bf760_0 s_1404f4ef0_43
#define s_1410bf890_0 s_1404f4ef0_43
#define s_1410bf760_36 s_14007f130_32
#define s_1410bf890_33 s_140ec4f60_33
#define s_1410bf890_34 s_1405a6890_35
#define s_1410bf890_36 s_140003c30_33

struct s_1410bf760_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t f0x0_8;
            uint8_t f0x1_8;
            uint8_t _pad_0x2[27];
            uint64_t f0x1d_64;
            uint8_t _pad_0x25[19];
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint8_t _pad_0x44[12];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[24];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            union { uint32_t f0x78_32; float f0x78_f32; };
            union { uint32_t f0x7c_32; float f0x7c_f32; };
            uint32_t f0x80_32;
            uint64_t f0x84_64;
            uint64_t f0x8c_64;
            uint64_t f0x94_64;
            uint64_t f0x9c_64;
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint32_t f0xa8_32;
        };
        struct __attribute__((packed)) {
            uint16_t f0x0_16;
            uint8_t _pad1_0x2[62];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[8];
            uint64_t f0x50_64;
            uint8_t _pad1_0x58[24];
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint8_t _pad1_0x80[36];
            uint64_t f0xa4_64;
        };
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf760_34) == 172, "");
struct s_1410bf760_35 {
    uint8_t _pad_0x0[80];
    uint64_t f0x50_64;
    uint8_t _pad_0x58[16];
    uint8_t f0x68_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf760_35) == 105, "");
struct s_1410bf890_35 {
    uint8_t _pad_0x0[4224];
    uint64_t f0x1080_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410bf890_35) == 4232, "");
#define s_1410bf760_33 class_1465a3d30

struct class_1463b0070;

void sub_1410bf760(struct class_1463b0070 *a1, uint64_t a2, uint8_t a3, uint8_t a4);
void sub_1410bf880(struct class_1463b0070 *a1);
void sub_1410bf890(struct class_1463b0070 *a1);

#ifdef __cplusplus
}
#endif
