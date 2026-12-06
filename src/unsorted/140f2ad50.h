#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140f2ad50_33 s_14017f470_34
#define s_140f2ad50_34 s_14003aff0_32
#define s_140f2ad50_36 s_14017f470_34
#define s_140f2ad50_37 s_14003aff0_32
#define s_140f2ad50_39 s_14017f470_34
#define s_140f2ad50_40 s_14003aff0_32
#define s_140f2ad50_42 s_14017f470_34
#define s_140f2ad50_43 s_14003aff0_32
#define s_140f2ad50_45 s_14017f470_34
#define s_140f2ad50_46 s_14003aff0_32
#define s_140f2ad50_49 s_14017f470_34
#define s_140f2ad50_50 s_14003aff0_32
#define s_140f2ad50_52 s_14017f470_34
#define s_140f2ad50_53 s_14003aff0_32
#define s_140f2ad50_55 s_14041de50_32
#define s_140f2ad50_56 s_140025f40_2
#define s_140f2ad50_57 s_140001140_32
#define s_140f2ad50_58 s_1400179c0_32
#define s_140f2ad50_59 s_1404f9e80_0
#define s_140f2ad50_60 s_1405cc050_32

struct s_140f2ad50_1 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad50_1) == 16, "");
struct s_140f2ad50_2 {
    uint8_t _pad_0x0[28];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[106];
    uint8_t f0x8a_8;
    uint8_t _pad_0x8b[1];
    uint32_t f0x8c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad50_2) == 144, "");
struct s_140f2ad50_32 {
    uint8_t _pad_0x0[152];
    uint64_t f0x98_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad50_32) == 160, "");
struct s_140f2ad50_35 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad50_35) == 24, "");
struct s_140f2ad50_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad50_38) == 24, "");
struct s_140f2ad50_41 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad50_41) == 24, "");
struct s_140f2ad50_44 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad50_44) == 24, "");
struct s_140f2ad50_47 {
    uint8_t _pad_0x0[692];
    union { uint32_t f0x2b4_32; float f0x2b4_f32; };
    uint8_t _pad_0x2b8[84];
    union { uint32_t f0x30c_32; float f0x30c_f32; };
    uint8_t _pad_0x310[92];
    union { uint32_t f0x36c_32; float f0x36c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad50_47) == 880, "");
struct s_140f2ad50_48 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad50_48) == 24, "");
struct s_140f2ad50_51 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad50_51) == 24, "");
struct s_140f2ad50_54 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140f2ad50_54) == 24, "");
#define s_140f2ad50_0 class_146306770

struct class_146306770;
struct s_140f2ad50_1;
struct s_140f2ad50_2;

uint64_t sub_140f2ad50(struct class_146306770 *a1, struct s_140f2ad50_1 *a2, struct s_140f2ad50_2 *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
