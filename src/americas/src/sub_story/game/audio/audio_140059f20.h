#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140059f30_16 s_14002eb40_36
#define s_140059f30_32 s_14002eb40_36

struct s_140059f30_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t f0x4_8;
            uint8_t _pad_0x5[3];
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint64_t f0x18_64;
            uint8_t _pad_0x20[1];
            uint8_t f0x21_8;
            uint8_t f0x22_8;
            uint8_t _pad_0x23[13];
            uint32_t f0x30_32;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[8];
            uint64_t f0x10_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[4];
            uint32_t f0x4_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140059f30_0) == 52, "");
struct s_140059fe0_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t _pad_0x10[56];
            uint16_t f0x48_16;
            uint8_t _pad_0x4a[6];
            uint16_t f0x50_16;
            uint16_t f0x52_16;
            uint8_t _pad_0x54[12];
            union { uint32_t f0x60_32; float f0x60_f32; };
            uint8_t _pad_0x64[88];
            union { uint32_t f0xbc_32; float f0xbc_f32; };
            uint8_t _pad_0xc0[140];
            uint8_t f0x14c_8;
            uint8_t f0x14d_8;
            uint8_t _pad_0x14e[2];
            uint8_t f0x150_8;
            uint8_t _pad_0x151[71];
            uint64_t f0x198_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint32_t f0x48_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140059fe0_0) == 416, "");
struct s_14005a010_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[336];
    uint64_t f0x178_64;
    uint16_t f0x180_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14005a010_0) == 386, "");

struct s_140059f30_0;
struct s_140059fe0_0;
struct s_14005a010_0;

extern uint64_t g_1475287d0;

uint64_t sub_140059f20(struct s_140059fe0_0 *a1);
void sub_140059f30(struct s_140059f30_0 *a1, uint64_t a2, uint32_t a3, uint32_t a4, uint64_t a5);
void sub_140059fd0(void *a1);
uint64_t sub_140059fe0(struct s_140059fe0_0 *a1);
uint64_t sub_14005a010(struct s_14005a010_0 *a1);

#ifdef __cplusplus
}
#endif
