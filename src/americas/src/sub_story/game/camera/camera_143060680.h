#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_143060680_35 s_140034e90_1
#define s_143060680_33 s_140001440_32
#define s_143060680_34 s_1400f1480_32
#define s_143060680_36 s_140216230_35

struct s_143060680_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[72];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[4];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t f0x78_8;
            uint8_t _pad_0x79[1];
            uint16_t f0x7a_16;
            uint8_t _pad_0x7c[28];
            uint64_t f0x98_64;
            uint32_t f0xa0_32;
            uint64_t f0xa4_64;
            uint32_t f0xac_32;
            union { uint32_t f0xb0_32; float f0xb0_f32; };
            union { uint32_t f0xb4_32; float f0xb4_f32; };
            union { uint32_t f0xb8_32; float f0xb8_f32; };
            union { uint32_t f0xbc_32; float f0xbc_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[107];
            uint32_t f0x6b_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_143060680_0) == 192, "");
struct s_143060680_37 {
    uint8_t _pad_0x0[1944];
    uint64_t f0x798_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143060680_37) == 1952, "");
#define s_143060680_32 class_146628a10

struct class_1466cbc60;
struct s_143060680_0;

struct class_1466cbc60 *sub_143060680(struct s_143060680_0 *a1);

#ifdef __cplusplus
}
#endif
