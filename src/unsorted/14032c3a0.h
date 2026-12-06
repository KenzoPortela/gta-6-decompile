#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14032c3a0_0 s_14032b580_0
#define s_14032c3a0_33 s_1400065c0_32
#define s_14032c3a0_36 s_1400065c0_32
#define s_14032c3a0_38 s_14002cd70_41
#define s_14032c3a0_39 s_1400c82f0_32
#define s_14032c8a0_32 s_14032c8a0_16
#define s_14032c940_32 s_140001140_32
#define s_1451e8ce0_0 s_140193ed0_1
#define s_140193ed0_1 s_14001cf40_32

struct s_14032c3a0_34 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[128];
            union { uint32_t f0x80_32; float f0x80_f32; };
            union { uint32_t f0x84_32; float f0x84_f32; };
            union { uint32_t f0x88_32; float f0x88_f32; };
            uint8_t f0x8c_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[128];
            uint64_t f0x80_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c3a0_34) == 141, "");
struct s_14032c3a0_35 {
    uint8_t _pad_0x0[4];
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c3a0_35) == 12, "");
struct s_14032c3a0_37 {
    uint8_t _pad_0x0[424];
    uint64_t f0x1a8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c3a0_37) == 432, "");
struct s_14032c8a0_2 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[96];
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c8a0_2) == 124, "");
struct s_14032c8a0_16 {
    uint8_t _pad_0x0[120];
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[16];
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c8a0_16) == 141, "");
struct s_14032c940_3 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c940_3) == 44, "");
struct s_14032c940_33 {
    uint8_t _pad_0x0[80];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    uint32_t f0x64_32;
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[4];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint8_t _pad_0x7c[4];
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14032c940_33) == 140, "");
#define s_14032c3a0_32 class_146696f80

struct class_1465e29a0;
struct s_14032b580_0;
struct s_14032c8a0_2;
struct s_14032c940_3;
struct s_14001cf40_32;

void sub_14032c3a0(struct s_14032c3a0_0 *a1, struct class_1465e29a0 *a2);
void sub_14032c8a0(void *a1, struct s_1451e8ce0_0 *a2, struct s_14032c8a0_2 *a3, uint128_t a4);
void *sub_14032c910(uint64_t a1, struct s_1451e8ce0_0 *a2);
void sub_14032c940(void *a1, void *a2, int16_t a3, struct s_14032c940_3 *a4);

#ifdef __cplusplus
}
#endif
