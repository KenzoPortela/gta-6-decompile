#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140219d90_0 s_1400552e0_1
#define s_140219d90_32 s_1401cb250_33
#define s_140219d90_37 s_140219d90_33
#define s_140219d90_38 s_140219d90_33

struct s_140219d90_1 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219d90_1) == 14, "");
struct s_140219d90_2 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint64_t f0x10_64;
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t f0x1c_8;
            uint8_t _pad_0x1d[3];
            uint64_t f0x20_64;
            uint8_t f0x28_8;
            uint8_t _pad_0x29[3];
            uint8_t f0x2c_8;
            uint8_t f0x2d_8;
            uint8_t f0x2e_8;
            uint8_t f0x2f_8;
            uint8_t f0x30_8;
            uint8_t f0x31_8;
            uint8_t _pad_0x32[30];
            uint16_t f0x50_16;
            uint16_t f0x52_16;
            uint8_t f0x54_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[28];
            uint32_t f0x1c_32;
            uint8_t _pad1_0x20[48];
            uint32_t f0x50_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219d90_2) == 85, "");
struct s_140219d90_33 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t f0xc_8;
    uint8_t f0xd_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219d90_33) == 14, "");
struct s_140219d90_34 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[896];
    uint32_t f0x388_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219d90_34) == 908, "");
struct s_140219d90_35 {
    uint8_t _pad_0x0[2804];
    uint32_t f0xaf4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219d90_35) == 2808, "");
struct s_140219d90_36 {
    uint8_t _pad_0x0[3030];
    uint8_t f0xbd6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140219d90_36) == 3031, "");

struct s_1400552e0_1;
struct s_140219d90_1;
struct s_140219d90_2;

void sub_140219d90(struct s_140219d90_0 *a1, struct s_140219d90_1 *a2, struct s_140219d90_2 *a3);

#ifdef __cplusplus
}
#endif
