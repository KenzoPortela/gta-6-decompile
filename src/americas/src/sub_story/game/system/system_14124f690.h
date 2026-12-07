#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14124f690_0 s_1400016d0_33
#define s_14124f690_32 s_140001550_32
#define s_14124f690_33 s_140003a10_33
#define s_14124f690_34 s_140038eb0_34
#define s_14124f690_36 s_140038eb0_34
#define s_14124f690_37 s_140003a10_33
#define s_14124f690_39 s_14124f690_38
#define s_14124f690_40 s_140049ac0_32
#define s_14124f690_41 s_14004a9e0_33
#define s_14124f690_42 s_14006bc20_32
#define s_14124f690_43 s_14014ede0_38
#define s_14124f690_45 s_140003a10_33
#define s_14124f690_47 s_140003a10_33
#define s_14124f690_50 s_14000b5b0_33
#define s_14124f690_51 s_140001440_34
#define s_14124f690_52 s_140003a10_33
#define s_14124f690_54 s_1400019e0_34
#define s_14124f690_55 s_140004ce0_1
#define s_14124f690_56 s_140031d50_32
#define s_14124f690_57 s_14124f690_38

struct s_14124f690_35 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2380];
            uint32_t f0x94c_32;
            uint8_t _pad_0x950[40];
            uint64_t f0x978_64;
            uint8_t _pad_0x980[9];
            uint8_t f0x989_8;
            uint8_t f0x98a_8;
            uint8_t _pad_0x98b[3];
            uint8_t f0x98e_8;
            uint8_t f0x98f_8;
            uint32_t f0x990_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2446];
            uint16_t f0x98e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f690_35) == 2452, "");
struct s_14124f690_38 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2446];
            uint8_t f0x98e_8;
            uint8_t f0x98f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2446];
            uint16_t f0x98e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f690_38) == 2448, "");
struct s_14124f690_44 {
    uint8_t _pad_0x0[44];
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint8_t f0x30_8;
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f690_44) == 50, "");
struct s_14124f690_46 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2380];
            uint32_t f0x94c_32;
            uint64_t f0x950_64;
            uint8_t _pad_0x958[32];
            uint64_t f0x978_64;
            uint8_t _pad_0x980[9];
            uint8_t f0x989_8;
            uint8_t _pad_0x98a[4];
            uint8_t f0x98e_8;
            uint8_t f0x98f_8;
            uint8_t _pad_0x990[16];
            uint32_t f0x9a0_32;
            uint8_t _pad_0x9a4[84];
            uint8_t f0x9f8_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2446];
            uint16_t f0x98e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f690_46) == 2553, "");
struct s_14124f690_48 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[2441];
            uint16_t f0x989_16;
            uint8_t _pad_0x98b[3];
            uint8_t f0x98e_8;
            uint8_t f0x98f_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[2446];
            uint16_t f0x98e_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f690_48) == 2448, "");
struct s_14124f690_49 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[12];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[20];
    uint32_t f0x50_32;
    union { uint32_t f0x54_32; float f0x54_f32; };
    uint8_t f0x58_8;
    uint8_t f0x59_8;
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f690_49) == 91, "");
struct s_14124f690_53 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[532];
            uint8_t f0x214_8;
            uint8_t f0x215_8;
            uint8_t _pad_0x216[242];
            uint8_t f0x308_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[532];
            uint16_t f0x214_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14124f690_53) == 777, "");

struct s_1400016d0_33;

void sub_14124f690(struct s_14124f690_0 *a1);

#ifdef __cplusplus
}
#endif
