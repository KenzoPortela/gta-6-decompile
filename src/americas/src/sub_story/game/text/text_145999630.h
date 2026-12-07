#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1459998e0_0 s_142cbc660_0
#define s_145999900_0 s_14168bbe0_0
#define s_1459999e0_0 s_140003fc0_0

#define FD_SLOTS_class_1463f2820 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463f2820_vtbl { FD_SLOTS_class_1463f2820 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f2820_vtbl) == 24, "");
#define FD_FIELDS_class_1463f2820 \
    union { \
        struct __attribute__((packed)) { \
            union { uint64_t f0x8_64; struct class_1463f2820 *f0x8_p; }; \
            uint8_t _pad_0x10[32]; \
            uint32_t f0x30_32; \
            uint8_t _pad_0x34[67]; \
            uint8_t f0x77_8; \
            uint32_t f0x78_32; \
            uint16_t f0x7c_16; \
            uint8_t _pad_0x7e[1001]; \
            uint64_t f0x467_64; \
            uint8_t _pad_0x46f[25]; \
            uint32_t f0x488_32; \
            uint8_t _pad_0x48c[3]; \
            uint64_t f0x48f_64; \
            uint8_t _pad_0x497[25]; \
            uint32_t f0x4b0_32; \
            uint8_t _pad_0x4b4[3]; \
            uint8_t f0x4b7_8; \
            uint32_t f0x4b8_32; \
        }; \
        struct __attribute__((packed)) { \
            uint8_t _pad1_0x8[1124]; \
            uint64_t f0x46c_64; \
            uint8_t _pad1_0x474[32]; \
            uint64_t f0x494_64; \
        }; \
    };
struct class_1463f2820 { union { struct class_1463f2820_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f2820 
#ifdef __cplusplus
int32_t vf1(struct s_141fee7a0_33 *a2); struct class_1463f2820 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f2820) == 1212, "");
struct s_145999750_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[16];
            uint32_t f0x10_32;
            uint8_t _pad_0x14[19];
            uint8_t f0x27_8;
            uint8_t _pad_0x28[104];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[3];
            uint64_t f0x97_64;
            uint8_t _pad_0x9f[9];
            uint32_t f0xa8_32;
            uint8_t _pad_0xac[20];
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[19];
            uint8_t f0xd7_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[156];
            uint64_t f0x9c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_145999750_0) == 216, "");
struct s_1459997d0_0 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[52];
    uint64_t f0x48_64;
    uint32_t f0x50_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1459997d0_0) == 84, "");
struct s_145999800_0 {
    uint8_t _pad_0x0[456];
    uint8_t f0x1c8_8;
    uint8_t _pad_0x1c9[7];
    uint64_t f0x1d0_64;
    uint32_t f0x1d8_32;
    uint8_t _pad_0x1dc[28];
    uint8_t f0x1f8_8;
    uint8_t _pad_0x1f9[7];
    uint64_t f0x200_64;
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[92];
    uint64_t f0x268_64;
    uint32_t f0x270_32;
    uint8_t _pad_0x274[4];
    uint64_t f0x278_64;
    uint32_t f0x280_32;
    uint8_t _pad_0x284[4];
    uint64_t f0x288_64;
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145999800_0) == 660, "");
struct s_145999920_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint8_t _pad_0x3c[4];
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    uint8_t _pad_0x4c[4];
    uint64_t f0x50_64;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint64_t f0x60_64;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint64_t f0x70_64;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[84];
    uint64_t f0xd0_64;
    uint32_t f0xd8_32;
    uint8_t _pad_0xdc[4];
    uint64_t f0xe0_64;
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[4];
    uint64_t f0xf0_64;
    uint32_t f0xf8_32;
    uint8_t _pad_0xfc[4];
    uint64_t f0x100_64;
    uint32_t f0x108_32;
    uint8_t _pad_0x10c[4];
    uint64_t f0x110_64;
    uint32_t f0x118_32;
    uint8_t _pad_0x11c[4];
    uint64_t f0x120_64;
    uint32_t f0x128_32;
    uint8_t _pad_0x12c[4];
    uint64_t f0x130_64;
    uint32_t f0x138_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_145999920_0) == 316, "");

struct class_1463f1ac0;
struct class_1463f2820;
struct s_145999750_0;
struct s_1459997d0_0;
struct s_145999800_0;
struct s_142cbc660_0;
struct s_14168bbe0_0;
struct s_145999920_0;
struct s_140003fc0_0;

extern const uint8_t g_1463f2820[];

struct s_145999750_0 *sub_145999750(struct s_145999750_0 *a1);
struct s_1459997d0_0 *sub_1459997d0(struct s_1459997d0_0 *a1);
struct s_145999800_0 *sub_145999800(struct s_145999800_0 *a1);
struct s_1459998e0_0 *sub_1459998e0(struct s_1459998e0_0 *a1);
struct s_145999900_0 *sub_145999900(struct s_145999900_0 *a1);
struct s_145999920_0 *sub_145999920(struct s_145999920_0 *a1);
struct s_1459999e0_0 *sub_1459999e0(struct s_1459999e0_0 *a1);

#ifdef __cplusplus
}
#endif
