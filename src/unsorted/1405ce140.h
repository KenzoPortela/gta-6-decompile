#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1405ce620_1 s_1405ce140_1
#define s_1405ce140_32 s_1401279b0_32
#define s_1405ce140_33 s_1401279b0_32
#define s_1405ce140_34 s_1401279b0_32
#define s_1405ce140_35 s_1401279b0_32
#define s_1405ce140_36 s_1401279b0_32
#define s_1405ce140_37 s_1401279b0_32
#define s_1405ce140_38 s_1401279b0_32
#define s_1405ce140_39 s_1402017b0_32
#define s_1405ce620_16 s_1401279b0_32
#define s_1405ce620_32 s_1401279b0_32
#define s_1405ce620_33 s_1401279b0_32
#define s_1405ce620_34 s_1401279b0_32
#define s_1405ce620_35 s_1401279b0_32
#define s_1405ce620_36 s_1401279b0_32
#define s_1405ce620_37 s_1401279b0_32

struct s_1405ce140_1 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint8_t f0x3c_8;
    uint8_t f0x3d_8;
    uint8_t f0x3e_8;
    uint8_t f0x3f_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce140_1) == 64, "");
struct s_1405ce620_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[6];
    uint8_t f0x22_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1405ce620_0) == 35, "");

struct class_14631efb0;
struct s_1405ce140_1;
struct s_1405ce620_0;
struct s_1405ce140_1;
struct s_1401279b0_32;

struct s_1405ce620_16 *sub_1405ce620(struct s_1405ce620_0 *a1, struct s_1405ce620_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
