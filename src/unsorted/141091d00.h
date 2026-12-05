#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141091d00_33 s_1400065c0_32
#define s_141091d00_35 s_140704910_1
#define s_141091d00_38 s_1401aded0_32
#define s_141091d00_40 s_140679740_36
#define s_141091d00_41 s_1400ca9a0_35
#define s_141091d00_42 s_1401aded0_32

struct s_141091d00_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            union { uint32_t f0x8_32; float f0x8_f32; };
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint16_t f0x14_16;
            uint8_t _pad_0x16[16];
            uint16_t f0x26_16;
            uint8_t _pad_0x28[4];
            uint8_t f0x2c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint32_t f0x14_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091d00_0) == 45, "");
struct s_141091d00_1 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091d00_1) == 200, "");
struct s_141091d00_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091d00_32) == 32, "");
struct s_141091d00_34 {
    uint8_t _pad_0x0[192];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091d00_34) == 200, "");
struct s_141091d00_36 {
    uint8_t _pad_0x0[176];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091d00_36) == 200, "");
struct s_141091d00_37 {
    union {
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad_0x8[1];
            uint8_t f0x9_8;
            uint8_t _pad_0xa[30];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[40];
            uint64_t f0x28_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091d00_37) == 48, "");
struct s_141091d00_39 {
    uint8_t _pad_0x0[170];
    uint8_t f0xaa_8;
    uint8_t _pad_0xab[5];
    union { uint32_t f0xb0_32; float f0xb0_f32; };
    uint8_t _pad_0xb4[12];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141091d00_39) == 200, "");

struct s_141091d00_0;
struct s_141091d00_1;

int8_t sub_141091d00(struct s_141091d00_0 *a1, struct s_141091d00_1 *a2);

#ifdef __cplusplus
}
#endif
