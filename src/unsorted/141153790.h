#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411538f0_0 s_141153750_0
#define s_141153990_0 s_141153790_0
#define s_141153790_32 s_140001550_32
#define s_141153790_33 s_140003a10_33
#define s_141153790_34 s_140003fc0_33
#define s_1411538f0_32 s_140001550_32
#define s_1411538f0_33 s_140003a10_33
#define s_1411538f0_34 s_140003fc0_33

struct s_141153790_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[32];
            uint32_t f0x20_32;
            uint8_t _pad_0x24[4];
            uint32_t f0x28_32;
            uint32_t f0x2c_32;
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[8];
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            uint16_t f0x4c_16;
            uint8_t _pad_0x4e[82];
            uint64_t f0xa0_64;
            uint8_t f0xa8_8;
            uint8_t f0xa9_8;
            uint8_t f0xaa_8;
            uint8_t f0xab_8;
            uint8_t f0xac_8;
            uint8_t _pad_0xad[3];
            uint32_t f0xb0_32;
            uint8_t _pad_0xb4[4];
            uint64_t f0xb8_64;
            uint32_t f0xc0_32;
            uint8_t _pad_0xc4[4];
            uint64_t f0xc8_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint64_t f0x2c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141153790_0) == 208, "");
struct s_141153790_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[44];
    uint32_t f0x30_32;
    uint8_t f0x34_8;
    uint8_t f0x35_8;
    uint8_t _pad_0x36[2];
    uint32_t f0x38_32;
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t _pad_0x3f[5];
    uint32_t f0x44_32;
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141153790_1) == 80, "");

struct s_141153790_0;
struct s_141153790_1;
struct s_141153750_0;
struct s_141153790_0;

struct s_141153790_0 *sub_141153790(struct s_141153790_0 *a1, struct s_141153790_1 *a2);
struct s_1411538f0_0 *sub_1411538f0(struct s_1411538f0_0 *a1);
void sub_141153990(struct s_141153990_0 *a1, uint32_t a2, void *a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
