#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1402e7620_1 s_14010bb10_0
#define s_1402e7620_3 s_14003d350_38
#define s_1402e7620_32 s_1400778c0_32
#define s_1402e7620_34 s_14003aff0_32
#define s_1402e7620_35 s_140003340_34
#define s_1402e7620_36 s_140001550_33
#define s_1402e7620_38 s_14012e770_0
#define s_1402e7620_40 s_140040480_32

struct s_1402e7620_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[16];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint64_t f0x44_64;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    uint32_t f0x5c_32;
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint64_t f0x74_64;
    uint32_t f0x7c_32;
    uint32_t f0x80_32;
    uint32_t f0x84_32;
    uint32_t f0x88_32;
    uint32_t f0x8c_32;
    uint8_t _pad_0x90[352];
    uint64_t f0x1f0_64;
    uint32_t f0x1f8_32;
    uint32_t f0x1fc_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e7620_0) == 512, "");
struct s_1402e7620_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[12];
    uint32_t f0x1c_32;
    uint8_t _pad_0x20[10];
    uint8_t f0x2a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e7620_33) == 43, "");
struct s_1402e7620_37 {
    uint8_t _pad_0x0[47];
    uint8_t f0x2f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e7620_37) == 48, "");
struct s_1402e7620_39 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[40];
    uint8_t f0x2c_8;
    uint8_t f0x2d_8;
    uint8_t f0x2e_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1402e7620_39) == 47, "");

struct s_1402e7620_0;
struct s_14010bb10_0;
struct s_14003d350_38;

void sub_1402e7620(struct s_1402e7620_0 *a1, struct s_1402e7620_1 *a2, void *a3, struct s_1402e7620_3 *a4);

#ifdef __cplusplus
}
#endif
