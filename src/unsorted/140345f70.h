#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140345f70_1 s_140345810_32

struct s_140345f70_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[64];
            uint32_t f0x40_32;
            uint16_t f0x44_16;
            uint8_t f0x46_8;
            uint8_t _pad_0x47[393];
            uint32_t f0x1d0_32;
            uint32_t f0x1d4_32;
            uint8_t _pad_0x1d8[4];
            uint64_t f0x1dc_64;
            uint16_t f0x1e4_16;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[468];
            uint64_t f0x1d4_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140345f70_0) == 486, "");
struct s_140346050_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346050_0) == 36, "");
struct s_140346050_1 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[4];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[48];
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140346050_1) == 80, "");

struct s_140345f70_0;
struct s_140345810_32;
struct s_140346050_0;
struct s_140346050_1;

struct s_140345f70_0 *sub_140345f70(struct s_140345f70_0 *a1, struct s_140345f70_1 *a2, void *a3);
struct s_140346050_0 *sub_140346050(struct s_140346050_0 *a1, struct s_140346050_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
