#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418b26d0_32 s_1400ebd90_0
#define s_1418b26d0_33 s_1400ebd90_33
#define s_1418b26d0_0 s_140179e90_34
#define s_1418b2f50_0 s_140238170_32
#define s_1418b2f50_32 s_140238170_36
#define s_1418b2960_32 s_1401fc5c0_126
#define s_1418b2e70_32 s_140057c80_38

struct s_1418b26d0_34 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b26d0_34) == 32, "");
struct s_1418b26d0_35 {
    uint8_t _pad_0x0[8];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[14];
    uint16_t f0x18_16;
    uint8_t _pad_0x1a[14];
    uint16_t f0x28_16;
    uint8_t _pad_0x2a[14];
    uint16_t f0x38_16;
    uint8_t _pad_0x3a[14];
    uint16_t f0x48_16;
    uint8_t _pad_0x4a[14];
    uint16_t f0x58_16;
    uint8_t _pad_0x5a[30];
    uint16_t f0x78_16;
    uint8_t _pad_0x7a[14];
    uint16_t f0x88_16;
    uint8_t _pad_0x8a[14];
    uint16_t f0x98_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b26d0_35) == 154, "");
struct s_1418b28c0_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[24];
    uint8_t f0x20_8;
    uint8_t _pad_0x21[31];
    uint64_t f0x40_64;
    uint8_t _pad_0x48[36];
    uint32_t f0x6c_32;
    uint8_t _pad_0x70[168];
    uint64_t f0x118_64;
    uint8_t _pad_0x120[8];
    uint64_t f0x128_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b28c0_32) == 304, "");
struct s_1418b2a10_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    uint16_t f0x8_16;
    uint16_t f0xa_16;
    uint8_t _pad_0xc[4];
    union { uint32_t f0x10_32; float f0x10_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2a10_0) == 20, "");
struct s_1418b2d30_0 {
    uint16_t f0x0_16;
    uint16_t f0x2_16;
    uint16_t f0x4_16;
    uint16_t f0x6_16;
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1418b2d30_0) == 16, "");

struct class_14667c550;
struct class_14667c850;
struct class_14667c950;
struct s_140179e90_34;
struct s_1418b2a10_0;
struct s_1418b2d30_0;
struct s_140238170_32;

void sub_1418b26d0(struct s_1418b26d0_0 *a1, uint32_t a2, uint8_t a3, uint8_t a4);
void sub_1418b28c0(void *a1, void *a2, uint32_t a3);
float sub_1418b2a10(struct s_1418b2a10_0 *a1, void *a2);
float sub_1418b2d30(struct s_1418b2d30_0 *a1, void *a2);
void sub_1418b2f50(struct s_1418b2f50_0 *a1, uint32_t a2, int32_t a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
