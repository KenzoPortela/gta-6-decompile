#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14005c400_1 s_140034e90_1

struct s_14005c400_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint8_t _pad_0xc[4];
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            union { uint32_t f0x18_32; float f0x18_f32; };
            uint8_t _pad_0x1c[4];
            uint64_t f0x20_64;
            uint64_t f0x28_64;
            uint64_t f0x30_64;
            uint64_t f0x38_64;
            uint8_t _pad_0x40[1284];
            uint32_t f0x544_32;
            uint8_t _pad_0x548[76800];
            uint64_t f0x13148_64;
            uint8_t _pad_0x13150[9592];
            uint32_t f0x156c8_32;
            uint8_t _pad_0x156cc[1600];
            uint32_t f0x15d0c_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint64_t f0x10_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005c400_0) == 89360, "");
struct s_14005c400_16 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint16_t f0xc_16;
    uint8_t _pad_0xe[26];
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint64_t f0x38_64;
    uint8_t f0x40_8;
    uint8_t _pad_0x41[7];
    uint8_t f0x48_8;
    uint8_t _pad_0x49[7];
    uint32_t f0x50_32;
    uint8_t _pad_0x54[4];
    uint64_t f0x58_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005c400_16) == 96, "");
struct s_14005c400_32 {
    uint8_t _pad_0x0[40];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[4];
    uint32_t f0x34_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005c400_32) == 56, "");

struct s_14005c400_0;
struct s_140034e90_1;
struct s_14005c400_16;

struct s_14005c400_16 *sub_14005c400(struct s_14005c400_0 *a1, struct s_14005c400_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
