#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140a79920_32 s_1403e0bc0_32
#define s_140a79920_35 s_140867120_32
#define s_140a79920_2 s_140081150_36
#define s_140a79920_40 s_14000bb40_32
#define s_140a79920_41 s_14000b810_32
#define s_140a79920_45 s_14000b810_32
#define s_140a79920_46 s_14000bb40_32
#define s_140a79920_47 s_1400095e0_32
#define s_140a79920_48 s_140a79920_36
#define s_140a79920_49 s_1400095e0_32

struct s_140a79920_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2];
            uint8_t f0x2_8;
            uint8_t f0x3_8;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t f0x11_8;
            uint8_t f0x12_8;
            uint8_t f0x13_8;
            uint32_t f0x14_32;
            uint32_t f0x18_32;
            uint64_t f0x1c_64;
            uint8_t f0x24_8;
            uint8_t _pad_0x25[3];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint8_t f0x30_8;
            uint8_t _pad_0x31[3];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint16_t f0x10_16;
            uint8_t _pad1_0x12[2];
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[4];
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[16];
            union { uint32_t f0x10_32; float f0x10_f32; };
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79920_1) == 52, "");
struct s_140a79920_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79920_33) == 24, "");
struct s_140a79920_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79920_34) == 72, "");
struct s_140a79920_36 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79920_36) == 72, "");
struct s_140a79920_37 {
    uint8_t _pad_0x0[1872];
    uint32_t f0x750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79920_37) == 1876, "");
struct s_140a79920_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[433];
    uint8_t f0x1b9_8;
    uint16_t f0x1ba_16;
    union { uint32_t f0x1bc_32; float f0x1bc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79920_38) == 448, "");
struct s_140a79920_39 {
    uint8_t _pad_0x0[1904];
    union { uint32_t f0x770_32; float f0x770_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79920_39) == 1908, "");
struct s_140a79920_42 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[12];
    uint32_t f0x14_32;
    uint8_t _pad_0x18[16];
    uint8_t f0x28_8;
    uint8_t f0x29_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79920_42) == 42, "");
struct s_140a79920_43 {
    uint8_t _pad_0x0[428];
    uint32_t f0x1ac_32;
    uint8_t _pad_0x1b0[1440];
    uint32_t f0x750_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79920_43) == 1876, "");
struct s_140a79920_44 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[12];
            uint64_t f0xc_64;
            uint8_t f0x14_8;
            uint8_t f0x15_8;
            uint8_t _pad_0x16[6];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140a79920_44) == 28, "");
#define s_140a79920_0 class_14633bd40

#define s_140a79920_0 class_14633bd40
struct class_14633bd40;
struct s_140a79920_1;
struct s_140081150_36;

extern const uint8_t g_14633bd2c[];
extern const uint8_t g_14633d350[];
extern const uint8_t g_1467528c0[];

void sub_140a79920(struct s_140a79920_0 *a1, struct s_140a79920_1 *a2, struct s_140a79920_2 *a3);

#ifdef __cplusplus
}
#endif
