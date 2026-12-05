#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140fc8c50_0 s_140030170_0
#define s_140fc8b30_35 s_1404eb960_37
#define s_140fc8ca0_1 s_1404eb960_37
#define s_140fc8c60_0 s_1407f6940_40
#define s_140fc8b30_32 s_140001440_32
#define s_140fc8ca0_33 s_140025f40_2
#define s_140fc8ca0_34 s_140025f40_2

struct s_140fc8b30_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[248];
    uint32_t f0x110_32;
    uint8_t _pad_0x114[68];
    uint8_t f0x158_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8b30_0) == 345, "");
struct s_140fc8b30_1 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[8];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8b30_1) == 32, "");
struct s_140fc8b30_33 {
    uint8_t _pad_0x0[7856];
    uint64_t f0x1eb0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8b30_33) == 7864, "");
struct s_140fc8b30_34 {
    uint8_t _pad_0x0[232];
    uint32_t f0xe8_32;
    uint8_t _pad_0xec[744];
    uint32_t f0x3d4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8b30_34) == 984, "");
struct s_140fc8ca0_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[224];
            uint64_t f0xe8_64;
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            union { uint32_t f0xf8_32; float f0xf8_f32; };
            uint16_t f0xfc_16;
            uint8_t _pad_0xfe[46];
            uint64_t f0x12c_64;
            uint8_t _pad_0x134[4];
            uint64_t f0x138_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[232];
            uint64_t f0xf0_64;
            uint8_t _pad1_0xf8[5];
            uint8_t f0xfd_8;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8ca0_0) == 320, "");
struct s_140fc8ca0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint8_t _pad_0x1c[16];
    uint64_t f0x2c_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140fc8ca0_32) == 52, "");

struct s_140fc8b30_0;
struct s_140fc8b30_1;
struct s_140030170_0;
struct s_1407f6940_40;
struct s_140fc8ca0_0;
struct s_1404eb960_37;

__regs_t sub_140fc8b30(struct s_140fc8b30_0 *a1, struct s_140fc8b30_1 *a2);
void sub_140fc8c50(struct s_140fc8c50_0 *a1);
float sub_140fc8c60(struct s_140fc8c60_0 *a1);
void sub_140fc8ca0(struct s_140fc8ca0_0 *a1, struct s_140fc8ca0_1 *a2);

#ifdef __cplusplus
}
#endif
