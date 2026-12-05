#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1403de4f0_0 s_1403ddef0_0
#define s_1403de780_0 s_1403ddef0_0
#define s_1403ddef0_32 s_140001440_34
#define s_1403ddef0_33 s_1401eac70_34
#define s_1403de360_0 s_1403de000_0
#define s_1403de000_2 s_1402018a0_1
#define s_1403de360_2 s_1403de000_2
#define s_1403de000_32 s_140052c00_37
#define s_1403de100_1 s_140001440_32
#define s_1403de170_32 s_140001440_32
#define s_1403de170_33 s_1401eac70_34
#define s_1403de360_1 s_140001440_32
#define s_1403de360_33 s_140244da0_34
#define s_1403de360_34 s_14000c2f0_32
#define s_1403de4f0_32 s_140001440_34
#define s_1403de780_32 s_140001440_34
#define s_1403de780_33 s_1401eac70_34
#define s_1403de780_35 s_1403c17f0_35
#define s_144ecff10_0 s_140070340_32
#define s_140070340_32 s_140051d40_34

struct s_1403dde80_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[168];
    uint64_t f0xb8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403dde80_0) == 192, "");
struct s_1403ddef0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint64_t f0x10_64;
            uint64_t f0x18_64;
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[3];
            uint16_t f0x2f_16;
            uint8_t f0x31_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[40];
            uint8_t f0x30_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403ddef0_0) == 50, "");
struct s_1403de000_0 {
    uint8_t _pad_0x0[168];
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint8_t _pad_0xb0[4];
    uint8_t f0xb4_8;
    uint8_t f0xb5_8;
    uint8_t _pad_0xb6[1];
    uint8_t f0xb7_8;
    uint64_t f0xb8_64;
    uint8_t _pad_0xc0[32];
    uint32_t f0xe0_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de000_0) == 228, "");
struct s_1403de100_0 {
    uint8_t _pad_0x0[182];
    uint8_t f0xb6_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de100_0) == 183, "");
struct s_1403de2c0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[204];
            uint32_t f0xcc_32;
            uint32_t f0xd0_32;
            uint32_t f0xd4_32;
            uint32_t f0xd8_32;
            uint32_t f0xdc_32;
            uint32_t f0xe0_32;
            uint32_t f0xe4_32;
            uint32_t f0xe8_32;
            uint32_t f0xec_32;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint32_t f0xf8_32;
            uint32_t f0xfc_32;
            uint32_t f0x100_32;
            uint32_t f0x104_32;
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            uint32_t f0x114_32;
            uint32_t f0x118_32;
            uint32_t f0x11c_32;
            uint32_t f0x120_32;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[312];
            uint64_t f0x138_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de2c0_0) == 320, "");
struct s_1403de360_32 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de360_32) == 7864, "");
struct s_1403de4f0_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de4f0_33) == 7864, "");
struct s_1403de4f0_34 {
    uint8_t _pad_0x0[984];
    union { uint32_t f0x3d8_32; float f0x3d8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de4f0_34) == 988, "");
struct s_1403de4f0_35 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint8_t _pad_0x14[28];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de4f0_35) == 72, "");
struct s_1403de4f0_36 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[24];
            uint64_t f0x18_64;
            uint8_t f0x20_8;
            uint8_t _pad_0x21[7];
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[32];
            uint64_t f0x20_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de4f0_36) == 40, "");
struct s_1403de780_34 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1403de780_34) == 72, "");

struct s_1403dde80_0;
struct s_1403ddef0_0;
struct s_1403de000_0;
struct s_1402018a0_1;
struct s_1403de100_0;
struct s_140001440_32;
struct s_1403de2c0_0;
struct s_1403de000_0;
struct s_140001440_32;
struct s_1402018a0_1;
struct s_1403ddef0_0;
struct s_1403ddef0_0;
struct s_140051d40_34;

extern const uint8_t g_1466a5ab0[];
extern const uint8_t g_1466a69c0[];

void sub_1403dde80(struct s_1403dde80_0 *a1, struct s_1403de000_2 *a2);
void sub_1403ddef0(struct s_1403ddef0_0 *a1);
void sub_1403de000(struct s_1403de000_0 *a1, struct s_1403de100_1 *a2, struct s_1403de000_2 *a3, uint64_t a4);
void sub_1403de100(struct s_1403de100_0 *a1, struct s_1403de100_1 *a2);
uint64_t sub_1403de170(struct s_144ecff10_0 *a1);
void sub_1403de280(void *a1, uint32_t a2);
int8_t sub_1403de2c0(struct s_1403de2c0_0 *a1, uint32_t a2, void *a3);
void sub_1403de360(struct s_1403de360_0 *a1, struct s_1403de360_1 *a2, struct s_1403de360_2 *a3);
int32_t sub_1403de4f0(struct s_1403de4f0_0 *a1);
void sub_1403de780(struct s_1403de780_0 *a1);

#ifdef __cplusplus
}
#endif
