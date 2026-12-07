#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140831c50_36 s_14002cd70_0
#define s_140831c50_38 s_14002cd70_0
#define s_140831c50_34 s_140233b20_33
#define s_140831c50_37 s_140653e50_1
#define s_140831c50_39 s_140233cc0_35
#define s_140831c50_43 s_140653e50_1
#define s_140831c50_46 s_1400955c0_34
#define s_140831c50_47 s_140014c60_34
#define s_140831c50_48 s_1400095e0_35

struct s_140831c50_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint64_t f0x28_64;
    uint64_t f0x30_64;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831c50_0) == 64, "");
struct s_140831c50_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t _pad_0x10[56];
    uint64_t f0x48_64;
    uint8_t _pad_0x50[10];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831c50_2) == 91, "");
struct s_140831c50_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831c50_32) == 40, "");
struct s_140831c50_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[606];
    uint8_t f0x26e_8;
    uint8_t _pad_0x26f[681];
    uint8_t f0x518_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831c50_33) == 1305, "");
struct s_140831c50_40 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[50];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831c50_40) == 91, "");
struct s_140831c50_41 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[50];
    uint8_t f0x5a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831c50_41) == 91, "");
struct s_140831c50_42 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831c50_42) == 32, "");
struct s_140831c50_44 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[7];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[4];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
    uint64_t f0x48_64;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint16_t f0x58_16;
    uint8_t f0x5a_8;
    uint8_t f0x5b_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831c50_44) == 92, "");
struct s_140831c50_45 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[31];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t _pad_0x38[8];
    uint8_t f0x40_8;
    uint8_t _pad_0x41[1];
    uint8_t f0x42_8;
    uint8_t _pad_0x43[9];
    uint8_t f0x4c_8;
    uint8_t _pad_0x4d[53];
    uint8_t f0x82_8;
    uint8_t f0x83_8;
    uint8_t _pad_0x84[7];
    uint8_t f0x8b_8;
    uint8_t f0x8c_8;
    uint8_t f0x8d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831c50_45) == 142, "");
struct s_140831c50_49 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831c50_49) == 16, "");
struct s_140831c50_50 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[12];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140831c50_50) == 40, "");
#define s_140831c50_35 class_14667ad00

struct s_140831c50_0;
struct s_140831c50_2;

void sub_140831c50(struct s_140831c50_0 *a1, uint32_t a2, struct s_140831c50_2 *a3);

#ifdef __cplusplus
}
#endif
