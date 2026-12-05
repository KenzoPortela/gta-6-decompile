#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408ce590_32 s_14018aa50_32
#define s_1408ce590_33 s_1400019e0_34
#define s_1408ce590_34 s_1400554e0_0
#define s_1408ce590_35 s_14018f980_34

struct s_1408ce590_0 {
    union {
        struct __attribute__((packed)) {
            uint32_t f0x0_32;
            uint32_t f0x4_32;
            uint8_t _pad_0x8[40];
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            uint8_t _pad_0x4c[1084];
            uint64_t f0x488_64;
            uint32_t f0x490_32;
            uint8_t f0x494_8;
            uint8_t _pad_0x495[3];
            uint32_t f0x498_32;
            uint8_t _pad_0x49c[4];
            uint8_t f0x4a0_8;
        };
        struct __attribute__((packed)) {
            uint64_t f0x0_64;
            uint8_t _pad1_0x8[56];
            uint64_t f0x40_64;
            uint8_t _pad1_0x48[1104];
            uint64_t f0x498_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce590_0) == 1185, "");
struct s_1408ce590_1 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[40];
    union { uint32_t f0x30_32; float f0x30_f32; };
    union { uint32_t f0x34_32; float f0x34_f32; };
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce590_1) == 76, "");
struct s_1408ce590_2 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint8_t f0x10_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408ce590_2) == 17, "");

struct s_1408ce590_0;
struct s_1408ce590_1;
struct s_1408ce590_2;

extern uint32_t g_14999f0cc;

uint64_t sub_1408ce590(struct s_1408ce590_0 *a1, struct s_1408ce590_1 *a2, struct s_1408ce590_2 *a3);

#ifdef __cplusplus
}
#endif
