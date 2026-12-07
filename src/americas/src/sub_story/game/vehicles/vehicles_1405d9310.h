#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405d9310_32 s_1400525e0_35

struct s_1405d9310_33 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[11];
            uint64_t f0x30_64;
            uint8_t _pad_0x38[24];
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint8_t _pad_0x58[1512];
            uint32_t f0x640_32;
            uint8_t _pad_0x644[12];
            uint32_t f0x650_32;
            uint32_t f0x654_32;
            uint64_t f0x658_64;
            uint8_t _pad_0x660[48];
            uint64_t f0x690_64;
            uint8_t _pad_0x698[512];
            uint32_t f0x898_32;
            uint8_t _pad_0x89c[20];
            uint64_t f0x8b0_64;
            uint64_t f0x8b8_64;
            uint8_t _pad_0x8c0[28];
            uint32_t f0x8dc_32;
            uint8_t _pad_0x8e0[4];
            uint32_t f0x8e4_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[80];
            uint64_t f0x50_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9310_33) == 2280, "");
struct s_1405d9310_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint64_t f0x30_64;
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            uint8_t _pad_0x40[48];
            uint32_t f0x70_32;
            uint32_t f0x74_32;
            uint8_t f0x78_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[112];
            uint64_t f0x70_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405d9310_34) == 121, "");
#define s_1405d9310_1 class_1462e6510
#define s_1405d9310_0 class_1463fa7b8

#define s_1405d9310_0 class_1463fa7b8
struct class_1463fa7b8;
#define s_1405d9310_1 class_1462e6510
struct class_1462e6510;

void sub_1405d9310(struct s_1405d9310_0 *a1, struct s_1405d9310_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
