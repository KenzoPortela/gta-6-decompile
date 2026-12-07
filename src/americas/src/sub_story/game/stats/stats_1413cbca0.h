#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1413cbca0_32 s_140040ec0_34
#define s_1413cbca0_33 s_140040ec0_34
#define s_1413cc6d0_0 s_1413cc090_0
#define s_1413cc090_35 s_140150c90_32
#define s_14515ba70_0 s_14025e3c0_34

struct s_1413cbed0_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cbed0_1) == 44, "");
struct s_1413cbed0_32 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint32_t f0xa8_32;
    uint32_t f0xac_32;
    uint32_t f0xb0_32;
    uint32_t f0xb4_32;
    uint32_t f0xb8_32;
    uint32_t f0xbc_32;
    uint32_t f0xc0_32;
    uint32_t f0xc4_32;
    uint32_t f0xc8_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cbed0_32) == 204, "");
struct s_1413cc090_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[80];
            uint64_t f0x50_64;
            uint8_t _pad_0x58[8];
            uint64_t f0x60_64;
            uint64_t f0x68_64;
            uint8_t _pad_0x70[64];
            uint32_t f0xb0_32;
            uint32_t f0xb4_32;
            uint32_t f0xb8_32;
            uint32_t f0xbc_32;
            uint8_t _pad_0xc0[20];
            uint32_t f0xd4_32;
            union { uint32_t f0xd8_32; float f0xd8_f32; };
            union { uint32_t f0xdc_32; float f0xdc_f32; };
            union { uint32_t f0xe0_32; float f0xe0_f32; };
            union { uint32_t f0xe4_32; float f0xe4_f32; };
            union { uint32_t f0xe8_32; float f0xe8_f32; };
            union { uint32_t f0xec_32; float f0xec_f32; };
            uint32_t f0xf0_32;
            uint32_t f0xf4_32;
            uint8_t _pad_0xf8[8];
            union { uint32_t f0x100_32; float f0x100_f32; };
            union { uint32_t f0x104_32; float f0x104_f32; };
            union { uint32_t f0x108_32; float f0x108_f32; };
            union { uint32_t f0x10c_32; float f0x10c_f32; };
            union { uint32_t f0x110_32; float f0x110_f32; };
            union { uint32_t f0x114_32; float f0x114_f32; };
            union { uint32_t f0x118_32; float f0x118_f32; };
            uint64_t f0x11c_64;
            union { uint32_t f0x124_32; float f0x124_f32; };
            uint32_t f0x128_32;
            union { uint32_t f0x12c_32; float f0x12c_f32; };
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[184];
            uint64_t f0xb8_64;
            uint8_t _pad1_0xc0[40];
            uint64_t f0xe8_64;
            uint8_t _pad1_0xf0[16];
            uint64_t f0x100_64;
            uint64_t f0x108_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc090_0) == 304, "");
struct s_1413cc090_32 {
    uint8_t _pad_0x0[96];
    uint64_t f0x60_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc090_32) == 104, "");
struct s_1413cc090_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc090_33) == 32, "");
struct s_1413cc090_34 {
    uint8_t _pad_0x0[64];
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1413cc090_34) == 72, "");

struct class_146636ac0;
struct class_14663e450;
struct s_1413cbed0_1;
struct s_14025e3c0_34;

extern const uint8_t g_1467697d4[];

void sub_1413cbed0(struct s_14515ba70_0 *a1, struct s_1413cbed0_1 *a2);
void sub_1413cc090(struct class_146636ac0 *a1, uint128_t a2, uint64_t a3, uint128_t a4);
void sub_1413cc6d0(struct class_146636ac0 *a1);

#ifdef __cplusplus
}
#endif
