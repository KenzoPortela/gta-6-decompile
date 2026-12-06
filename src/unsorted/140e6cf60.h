#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140e6d0a0_32 s_1400016d0_33
#define s_140e6cfc0_0 s_140013e80_0
#define s_140e6d0a0_34 s_1402c4cc0_0
#define s_140e6d010_32 s_1402da0c0_55
#define s_140e6d0a0_33 s_140090e10_37
#define s_140e6d0a0_35 s_1400705e0_33
#define s_140e6d0a0_36 s_140007340_32
#define s_140e6d0a0_38 s_1400065c0_32
#define s_144f7c6c0_0 s_140013e80_0

struct s_140e6cf80_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[645];
    uint8_t f0x2ad_8;
    uint8_t f0x2ae_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6cf80_0) == 687, "");
struct s_140e6d0a0_1 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[8];
            uint64_t f0x8_64;
            uint8_t f0x10_8;
            uint8_t _pad_0x11[15];
            uint64_t f0x20_64;
            uint8_t _pad_0x28[64];
            uint64_t f0x68_64;
            union { uint32_t f0x70_32; float f0x70_f32; };
            uint8_t _pad_0x74[4];
            uint8_t f0x78_8;
            uint8_t _pad_0x79[23];
            uint32_t f0x90_32;
            uint8_t _pad_0x94[8];
            uint32_t f0x9c_32;
            uint8_t _pad_0xa0[527];
            uint8_t f0x2af_8;
            uint8_t f0x2b0_8;
            uint8_t f0x2b1_8;
            uint8_t _pad_0x2b2[10];
            uint8_t f0x2bc_8;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[16];
            uint32_t f0x10_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d0a0_1) == 701, "");
struct s_140e6d0a0_37 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140e6d0a0_37) == 20, "");

struct s_140e6cf80_0;
struct s_140013e80_0;
struct s_140e6d0a0_1;
struct s_140013e80_0;

extern uint64_t g_149e482b0;

void class_1466e2430__vf8(uint64_t a1, struct s_140e6cf80_0 *a2);
void sub_140e6cf80(struct s_140e6cf80_0 *a1);
int8_t sub_140e6cfc0(struct s_140e6cfc0_0 *a1);
float sub_140e6d010(uint32_t a1, struct s_144f7c6c0_0 *a2);
void class_146679e20__vf8(uint64_t a1, struct s_140e6d0a0_1 *a2);

#ifdef __cplusplus
}
#endif
