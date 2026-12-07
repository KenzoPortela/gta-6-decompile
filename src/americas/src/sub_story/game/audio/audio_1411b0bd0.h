#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411b0bd0_32 s_140006c10_32
#define s_1411b0bd0_33 s_140050480_35
#define s_1411b0bd0_34 s_14003bf10_33
#define s_1411b0bd0_35 s_140014c20_0
#define s_1411b0bd0_36 s_140014c20_0
#define s_1411b0bd0_37 s_140014c20_0
#define s_1411b0bd0_38 s_140014c20_0

struct s_1411b0bd0_1 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    union { uint64_t f0x38_64; double f0x38_f64; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint8_t f0x48_8;
    uint8_t f0x49_8;
    uint8_t f0x4a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411b0bd0_1) == 75, "");

struct class_1461da120;
struct s_1411b0bd0_1;


#ifdef __cplusplus
}
#endif
