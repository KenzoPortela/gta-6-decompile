#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140372780_1 s_1400016d0_33
#define s_140372c30_0 s_1400016d0_33
#define s_140372780_33 s_1400c87d0_33
#define s_140372780_35 s_1401774e0_33
#define s_140372780_38 s_14004af20_33
#define s_140372780_39 s_140001440_34
#define s_140372780_40 s_14025d7f0_34

struct s_140372780_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[4];
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t f0x18_8;
            uint8_t f0x19_8;
            uint8_t f0x1a_8;
            uint8_t f0x1b_8;
            uint8_t f0x1c_8;
            uint8_t f0x1d_8;
            uint8_t f0x1e_8;
            uint8_t _pad_0x1f[161];
            uint32_t f0xc0_32;
            uint32_t f0xc4_32;
            uint32_t f0xc8_32;
            uint32_t f0xcc_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[29];
            uint16_t f0x1d_16;
            uint8_t _pad1_0x1f[161];
            uint64_t f0xc0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372780_0) == 208, "");
struct s_140372780_2 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t _pad_0x8[24];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372780_2) == 40, "");
struct s_140372780_34 {
    uint8_t _pad_0x0[352];
    uint32_t f0x160_32;
    uint8_t _pad_0x164[52];
    uint8_t f0x198_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372780_34) == 409, "");
struct s_140372780_36 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[108];
    union { uint32_t f0x8c_32; float f0x8c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372780_36) == 144, "");
struct s_140372780_37 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[260];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372780_37) == 284, "");
struct s_140372c30_32 {
    uint8_t _pad_0x0[16056];
    union { uint32_t f0x3eb8_32; float f0x3eb8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140372c30_32) == 16060, "");
#define s_140372780_32 class_1463e5de0
#define s_140372c30_33 class_1463e5de0

struct s_140372780_0;
struct s_1400016d0_33;
struct s_140372780_2;
struct s_1400016d0_33;

void sub_140372780(struct s_140372780_0 *a1, struct s_140372780_1 *a2, struct s_140372780_2 *a3, uint32_t a4);
void sub_140372c30(struct s_140372c30_0 *a1, void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
