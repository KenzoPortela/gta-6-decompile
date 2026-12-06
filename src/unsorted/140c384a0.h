#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c38520_16 s_14003aff0_32
#define s_140c38520_32 s_14003aff0_32
#define s_140c38520_33 s_14003aff0_32

struct s_140c38520_0 {
    union {
        struct __attribute__((packed)) {
            uint8_t _pad_0x0[28];
            union { uint32_t f0x1c_32; float f0x1c_f32; };
            uint64_t f0x20_64;
            union { uint32_t f0x28_32; float f0x28_f32; };
            union { uint32_t f0x2c_32; float f0x2c_f32; };
            union { uint32_t f0x30_32; float f0x30_f32; };
            union { uint32_t f0x34_32; float f0x34_f32; };
            union { uint32_t f0x38_32; float f0x38_f32; };
            union { uint32_t f0x3c_32; float f0x3c_f32; };
            union { uint32_t f0x40_32; float f0x40_f32; };
            union { uint32_t f0x44_32; float f0x44_f32; };
            union { uint32_t f0x48_32; float f0x48_f32; };
            union { uint32_t f0x4c_32; float f0x4c_f32; };
            uint32_t f0x50_32;
            uint32_t f0x54_32;
            uint32_t f0x58_32;
            union { uint32_t f0x5c_32; float f0x5c_f32; };
            uint32_t f0x60_32;
            uint32_t f0x64_32;
            uint8_t _pad_0x68[124];
            uint32_t f0xe4_32;
            uint8_t _pad_0xe8[32];
            uint32_t f0x108_32;
            uint32_t f0x10c_32;
            uint32_t f0x110_32;
            union { uint32_t f0x114_32; float f0x114_f32; };
            uint32_t f0x118_32;
            uint64_t f0x11c_64;
            uint32_t f0x124_32;
            uint32_t f0x128_32;
            uint32_t f0x12c_32;
            uint32_t f0x130_32;
            uint32_t f0x134_32;
            uint32_t f0x138_32;
            uint32_t f0x13c_32;
            uint64_t f0x140_64;
        };
        struct __attribute__((packed)) {
            uint8_t _pad1_0x0[44];
            uint64_t f0x2c_64;
        };
    };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38520_0) == 328, "");
struct s_140c38520_1 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint32_t f0x1c_32;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[3];
    uint32_t f0x34_32;
    uint8_t f0x38_8;
    uint8_t f0x39_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38520_1) == 58, "");
struct s_140c38520_2 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[24];
    uint32_t f0x24_32;
    uint8_t _pad_0x28[8];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint32_t f0x40_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c38520_2) == 68, "");

struct s_140c38520_0;
struct s_140c38520_1;
struct s_140c38520_2;

extern const uint8_t g_1462fecc0[];
extern const uint8_t g_1462fecdc[];
extern uint8_t g_147b95b50[];
extern uint8_t g_147b95b70[];
extern uint8_t g_147b95b90[];
extern uint8_t g_147b95ba0[];

void sub_140c384a0(struct s_140c38520_0 *a1, int32_t a2, struct s_140c38520_2 *a3);
void sub_140c384e0(void *a1, int32_t a2);
void sub_140c38520(struct s_140c38520_0 *a1, struct s_140c38520_1 *a2, struct s_140c38520_2 *a3);

#ifdef __cplusplus
}
#endif
