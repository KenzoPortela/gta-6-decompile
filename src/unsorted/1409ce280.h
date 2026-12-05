#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1409ce9a0_0 s_140136d20_0
#define s_1409cead0_0 s_140136d20_0
#define s_1409ce530_32 s_140001550_32
#define s_1409ce530_33 s_140003a10_33
#define s_1409ce530_34 s_140003fc0_33
#define s_1409ce530_35 s_140003a10_33
#define s_1409ce770_1 s_1409ce770_0
#define s_1409cec20_32 s_140001550_32
#define s_1409cec20_33 s_140003a10_33
#define s_1409cec20_34 s_140003fc0_33
#define s_1409cee40_1 s_1409cee40_0
#define s_1409cee40_32 s_140001550_32
#define s_1409cee40_33 s_140003a10_33
#define s_1409cee40_34 s_140003fc0_33
#define s_1409cf100_1 s_140003fc0_0

struct s_1409ce280_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint64_t f0x8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce280_0) == 16, "");
struct s_1409ce530_0 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint64_t f0x14_64;
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[64];
    uint32_t f0x60_32;
    uint64_t f0x64_64;
    uint32_t f0x6c_32;
    uint64_t f0x70_64;
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint32_t f0x90_32;
    uint8_t f0x94_8;
    uint8_t f0x95_8;
    uint64_t f0x96_64;
    uint16_t f0x9e_16;
    uint8_t _pad_0xa0[8];
    uint64_t f0xa8_64;
    uint8_t _pad_0xb0[16];
    uint64_t f0xc0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce530_0) == 200, "");
struct s_1409ce530_1 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint32_t f0x8_32;
            uint32_t f0xc_32;
            uint32_t f0x10_32;
            union { uint32_t f0x14_32; float f0x14_f32; };
            uint8_t _pad_0x18[4];
            uint32_t f0x1c_32;
            uint32_t f0x20_32;
            uint32_t f0x24_32;
            uint32_t f0x28_32;
            uint8_t _pad_0x2c[4];
            uint32_t f0x30_32;
            uint32_t f0x34_32;
            uint32_t f0x38_32;
            uint8_t _pad_0x3c[4];
            uint32_t f0x40_32;
            uint32_t f0x44_32;
            uint32_t f0x48_32;
            uint8_t _pad_0x4c[8];
            union { uint32_t f0x54_32; float f0x54_f32; };
            uint8_t _pad_0x58[8];
            uint32_t f0x60_32;
            uint64_t f0x64_64;
            uint32_t f0x6c_32;
            uint64_t f0x70_64;
            uint64_t f0x78_64;
            uint64_t f0x80_64;
            uint64_t f0x88_64;
            uint8_t f0x90_8;
            uint8_t f0x91_8;
            uint8_t f0x92_8;
            uint8_t f0x93_8;
            uint8_t f0x94_8;
            uint8_t _pad_0x95[1];
            uint64_t f0x96_64;
            uint16_t f0x9e_16;
            uint8_t _pad_0xa0[4];
            uint32_t f0xa4_32;
            uint64_t f0xa8_64;
            uint8_t _pad_0xb0[4];
            uint32_t f0xb4_32;
            uint64_t f0xb8_64;
            uint64_t f0xc0_64;
            uint64_t f0xc8_64;
            uint64_t f0xd0_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[20];
            uint64_t f0x14_64;
            uint8_t _pad1_0x1c[116];
            uint32_t f0x90_32;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce530_1) == 216, "");
struct s_1409ce770_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[112];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint64_t f0xd4_64;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[52];
    uint32_t f0x114_32;
    uint64_t f0x118_64;
    uint8_t _pad_0x120[24];
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409ce770_0) == 320, "");
struct s_1409cec20_0 {
    uint8_t _pad_0x0[208];
    uint32_t f0xd0_32;
    uint64_t f0xd4_64;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[84];
    uint32_t f0x134_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cec20_0) == 312, "");
struct s_1409cee40_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[32];
    uint64_t f0x28_64;
    uint8_t _pad_0x30[16];
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint8_t _pad_0x50[112];
    uint64_t f0xc0_64;
    uint64_t f0xc8_64;
    uint32_t f0xd0_32;
    uint64_t f0xd4_64;
    uint32_t f0xdc_32;
    uint8_t _pad_0xe0[84];
    uint32_t f0x134_32;
    uint64_t f0x138_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cee40_0) == 320, "");
struct s_1409cf100_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint64_t f0x8_64;
            uint32_t f0x10_32;
            uint32_t f0x14_32;
            uint8_t _pad_0x18[12];
            uint32_t f0x24_32;
            uint64_t f0x28_64;
            uint8_t _pad_0x30[424];
            uint64_t f0x1d8_64;
            uint8_t _pad_0x1e0[200];
            uint32_t f0x2a8_32;
            uint8_t _pad_0x2ac[4];
            uint64_t f0x2b0_64;
            uint8_t _pad_0x2b8[344];
            uint32_t f0x410_32;
            uint32_t f0x414_32;
            uint64_t f0x418_64;
            uint8_t _pad_0x420[32];
            uint64_t f0x440_64;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1409cf100_0) == 1096, "");

struct s_1409ce280_0;
struct s_1409ce530_0;
struct s_1409ce530_1;
struct s_1409ce770_0;
struct s_1409ce770_0;
struct s_140136d20_0;
struct s_140136d20_0;
struct s_1409cec20_0;
struct s_1409cee40_0;
struct s_1409cee40_0;
struct s_1409cf100_0;
struct s_140003fc0_0;

extern const v256_t g_14615f760;
extern v128_t g_1468b7095;
extern uint64_t g_1468b7101;
extern v128_t g_1468b716d;
extern uint32_t g_1468b7171;
extern v128_t g_1468b7175;
extern v128_t g_1468b727d;
extern v128_t g_1468b72b1;
extern v128_t g_1468b731c;
extern uint64_t g_1468b7348;
extern uint64_t g_1468b7374;
extern uint32_t g_1468b73a0;
extern uint32_t g_1468b73a4;
extern uint32_t g_1468b73a8;
extern uint32_t g_1468b73b0;
extern uint32_t g_1468b73b4;
extern uint32_t g_1468b73b8;
extern uint32_t g_1468b73c0;
extern uint32_t g_1468b73c4;
extern uint32_t g_1468b73c8;

void sub_1409ce280(struct s_1409ce280_0 *a1, uint64_t a2, struct s_1409ce530_1 *a3, void *a4);
struct s_1409ce530_0 *sub_1409ce530(struct s_1409ce530_0 *a1, struct s_1409ce530_1 *a2);
struct s_1409ce770_0 *sub_1409ce770(struct s_1409ce770_0 *a1, struct s_1409ce770_1 *a2);
void sub_1409ce980(void *a1, void *a2);
void *sub_1409ce990(void *a1, void *a2);
void sub_1409ce9a0(struct s_1409ce9a0_0 *a1, uint32_t a2);
void sub_1409cead0(struct s_1409cead0_0 *a1, uint32_t a2);
struct s_1409cec20_0 *sub_1409cec20(struct s_1409cec20_0 *a1);
struct s_1409cee40_0 *sub_1409cee40(struct s_1409cee40_0 *a1, struct s_1409cee40_1 *a2);
void sub_1409cf0f0(void *a1, void *a2);
struct s_1409cf100_0 *sub_1409cf100(struct s_1409cf100_0 *a1, struct s_1409cf100_1 *a2);

#ifdef __cplusplus
}
#endif
