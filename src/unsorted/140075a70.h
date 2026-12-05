#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140075a70_32 s_14002cd70_0
#define s_140075a70_2 s_140034e90_1
#define s_140075a70_0 s_14003ee70_0
#define s_140075a70_36 s_14003ee70_32
#define s_140075a70_34 s_14003ee70_33
#define s_140075a70_35 s_1400095a0_32

struct s_140075a70_33 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[4];
            uint32_t f0x3c_32;
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint8_t _pad_0x48[12];
            uint32_t f0x54_32;
            uint8_t _pad_0x58[16];
            uint32_t f0x68_32;
            uint8_t _pad_0x6c[20];
            uint64_t f0x80_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075a70_33) == 136, "");
struct s_140075a70_37 {
    uint8_t _pad_0x0[28];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[36];
    uint16_t f0x44_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075a70_37) == 70, "");
struct s_140075a70_38 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint64_t f0x8_64;
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
            uint16_t f0x34_16;
            uint8_t _pad_0x36[2];
            uint32_t f0x38_32;
            uint16_t f0x3c_16;
            uint16_t f0x3e_16;
            uint16_t f0x40_16;
            uint16_t f0x42_16;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t f0x47_8;
            uint8_t _pad_0x48[28];
            uint32_t f0x64_32;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[40];
            uint64_t f0x98_64;
            uint8_t _pad_0xa0[24];
            uint64_t f0xb8_64;
            uint8_t _pad_0xc0[152];
            uint64_t f0x158_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[4];
            uint64_t f0x3c_64;
            uint32_t f0x44_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[52];
            uint32_t f0x34_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140075a70_38) == 352, "");
#define s_140075a70_1 class_146696f80

struct s_14003ee70_0;
#define s_140075a70_1 class_146696f80
struct class_146696f80;
struct s_140034e90_1;

void sub_140075a70(struct s_140075a70_0 *a1, struct s_140075a70_1 *a2, struct s_140075a70_2 *a3);

#ifdef __cplusplus
}
#endif
