#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_145159920_1 s_14012ea30_0

struct s_140623c20_32 {
    union { uint64_t f0x0_64; double f0x0_f64; };
    union { uint64_t f0x8_64; double f0x8_f64; };
    uint8_t _pad_0x10[16];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    uint64_t f0x40_64;
    uint32_t f0x48_32;
    union { uint32_t f0x4c_32; float f0x4c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140623c20_32) == 80, "");
struct s_140623c20_33 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140623c20_33) == 40, "");

struct class_146635500;
struct class_1466357b0;
#define s_145159920_0 class_14663fbb0
struct class_14663fbb0;
struct s_14012ea30_0;


#ifdef __cplusplus
}
#endif
