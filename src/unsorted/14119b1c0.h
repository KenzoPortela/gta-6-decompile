#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14119b1d0_0 s_140606980_0
#define s_14119b1d0_32 s_140001550_32
#define s_14119b1d0_34 s_140707720_35
#define s_14119b1d0_35 s_140003730_35
#define s_14119b1d0_36 s_140003730_35
#define s_14119b1d0_38 s_14119b1d0_37
#define s_14119b1d0_45 s_14119b1d0_39
#define s_14119b1d0_40 s_14005d3e0_41
#define s_14119b1d0_42 s_140003a10_33
#define s_14119b1d0_44 s_140003a10_33

struct s_14119b1d0_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    uint8_t _pad_0x2c[4];
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[17];
    uint8_t f0x45_8;
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b1d0_2) == 71, "");
struct s_14119b1d0_33 {
    uint8_t _pad_0x0[792];
    uint64_t f0x318_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b1d0_33) == 800, "");
struct s_14119b1d0_37 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[8];
            uint16_t f0xc_16;
            uint8_t _pad_0xe[2];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b1d0_37) == 36, "");
struct s_14119b1d0_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint8_t _pad_0x34[4];
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint8_t f0x44_8;
    uint8_t f0x45_8;
    uint8_t f0x46_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b1d0_39) == 71, "");
struct s_14119b1d0_41 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[12];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[4];
            uint32_t f0x18_32;
            uint8_t _pad_0x1c[4];
            uint32_t f0x20_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b1d0_41) == 36, "");
struct s_14119b1d0_43 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[74528];
            uint64_t f0x12320_64;
            uint8_t _pad_0x12328[85];
            uint8_t f0x1237d_8;
            uint8_t _pad_0x1237e[127];
            uint8_t f0x123fd_8;
            uint8_t _pad_0x123fe[290];
            uint64_t f0x12520_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[75042];
            uint8_t f0x12522_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14119b1d0_43) == 75048, "");

struct s_140606980_0;
struct s_14119b1d0_2;

extern uint32_t g_146be96e4;
extern uint32_t g_149588b18;
extern uint8_t g_149588b47;

void sub_14119b1c0(struct s_14119b1d0_0 *a1, uint64_t a2, struct s_14119b1d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8);
void sub_14119b1d0(struct s_14119b1d0_0 *a1, uint64_t a2, struct s_14119b1d0_2 *a3, uint64_t a4, uint64_t a5, uint64_t a6, uint8_t a7, uint8_t a8);

#ifdef __cplusplus
}
#endif
