#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140068c00_0 s_1400016d0_33
#define s_140068c00_32 s_140019720_34
#define s_140068c00_34 s_140003c30_33
#define s_140068c00_38 s_14003d350_38

struct s_140068c00_33 {
    uint8_t _pad_0x0[36];
    uint8_t f0x24_8;
    uint8_t _pad_0x25[9];
    uint16_t f0x2e_16;
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068c00_33) == 52, "");
struct s_140068c00_35 {
    uint8_t _pad_0x0[44];
    uint32_t f0x2c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068c00_35) == 48, "");
struct s_140068c00_37 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            uint64_t f0x80_64;
            uint16_t f0x88_16;
            uint8_t _pad_0x8a[6];
            uint64_t f0x90_64;
            uint16_t f0x98_16;
            uint8_t _pad_0x9a[10];
            union { uint32_t f0xa4_32; float f0xa4_f32; };
            uint8_t _pad_0xa8[16];
            uint32_t f0xb8_32;
            uint8_t _pad_0xbc[4];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[140];
            uint8_t f0x150_8;
            uint8_t _pad_0x151[39];
            uint64_t f0x178_64;
            uint16_t f0x180_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[152];
            uint32_t f0x98_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068c00_37) == 386, "");
struct s_140068c00_39 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[12];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[28];
    uint32_t f0x4c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140068c00_39) == 80, "");
#define s_140068c00_36 class_1463e5de0

struct s_1400016d0_33;

extern const uint8_t g_14674ffb8[];
extern uint64_t g_1498e6400;
extern uint64_t g_1498e6408;
extern uint32_t g_149a2eed0;

__regs_t sub_140068c00(struct s_140068c00_0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
