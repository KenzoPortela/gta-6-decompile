#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14007a340_32 s_14000b5b0_33

struct s_14007a340_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[48];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint8_t _pad_0x38[40];
            uint8_t f0x60_8;
            uint8_t _pad_0x61[11];
            uint32_t f0x6c_32;
            uint8_t _pad_0x70[8];
            uint32_t f0x78_32;
            uint8_t _pad_0x7c[4];
            uint64_t f0x80_64;
            uint32_t f0x88_32;
            uint8_t _pad_0x8c[68];
            uint32_t f0xd0_32;
            uint64_t f0xd4_64;
            uint8_t f0xdc_8;
            uint8_t _pad_0xdd[3];
            uint32_t f0xe0_32;
            uint8_t _pad_0xe4[4];
            uint16_t f0xe8_16;
            uint8_t f0xea_8;
            uint8_t _pad_0xeb[1];
            uint32_t f0xec_32;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[48];
            uint64_t f0x30_64;
            uint8_t _pad1_0x38[81];
            uint8_t f0x89_8;
            uint8_t _pad1_0x8a[78];
            uint8_t f0xd8_8;
            uint8_t _pad1_0xd9[1];
            uint8_t f0xda_8;
            uint8_t _pad1_0xdb[5];
            uint64_t f0xe0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007a340_0) == 240, "");
struct s_14007a340_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    uint8_t _pad_0x4[4];
    uint8_t f0x8_8;
    uint8_t f0x9_8;
    uint8_t f0xa_8;
    uint8_t _pad_0xb[1];
    uint8_t f0xc_8;
    uint8_t _pad_0xd[1];
    uint8_t f0xe_8;
    uint8_t f0xf_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007a340_1) == 16, "");
struct s_14007a340_3 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint8_t _pad_0x4[48];
            uint32_t f0x34_32;
            uint64_t f0x38_64;
            uint64_t f0x40_64;
            uint32_t f0x48_32;
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint8_t _pad_0x50[16];
            uint32_t f0x60_32;
            union { uint32_t f0x64_32; float f0x64_f32; };
            union { uint32_t f0x68_32; float f0x68_f32; };
            uint32_t f0x6c_32;
            union { uint32_t f0x70_32; float f0x70_f32; };
            union { uint32_t f0x74_32; float f0x74_f32; };
            uint8_t f0x78_8;
            uint8_t f0x79_8;
            uint8_t f0x7a_8;
            uint8_t f0x7b_8;
            uint8_t _pad_0x7c[4];
            uint32_t f0x80_32;
            uint8_t f0x84_8;
            uint8_t f0x85_8;
            uint8_t f0x86_8;
            uint8_t f0x87_8;
            uint8_t f0x88_8;
            uint8_t f0x89_8;
            uint8_t _pad_0x8a[2];
            union { uint32_t f0x8c_32; float f0x8c_f32; };
            union { uint32_t f0x90_32; float f0x90_f32; };
            union { uint32_t f0x94_32; float f0x94_f32; };
            union { uint32_t f0x98_32; float f0x98_f32; };
            uint8_t _pad_0x9c[36];
            uint64_t f0xc0_64;
            uint8_t f0xc8_8;
            uint8_t _pad_0xc9[1];
            uint8_t f0xca_8;
            uint8_t f0xcb_8;
            uint8_t f0xcc_8;
            uint8_t f0xcd_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[72];
            uint64_t f0x48_64;
            uint8_t _pad1_0x50[32];
            uint64_t f0x70_64;
            uint8_t _pad1_0x78[74];
            uint8_t f0xc2_8;
            uint8_t _pad1_0xc3[2];
            uint64_t f0xc5_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad2_0x0[194];
            uint16_t f0xc2_16;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_14007a340_3) == 206, "");

struct s_14007a340_0;
struct s_14007a340_1;
struct s_14007a340_3;

extern uint32_t g_149251cc8;
extern uint32_t g_149251cd0;

void sub_14007a340(struct s_14007a340_0 *a1, struct s_14007a340_1 *a2, uint32_t a3, struct s_14007a340_3 *a4);

#ifdef __cplusplus
}
#endif
