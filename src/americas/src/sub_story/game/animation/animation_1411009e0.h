#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1411009e0_32 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[88];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[12];
    uint64_t f0x88_64;
    uint8_t _pad_0x90[224];
    uint32_t f0x170_32;
    union { uint32_t f0x174_32; float f0x174_f32; };
    uint8_t _pad_0x178[8];
    union { uint32_t f0x180_32; float f0x180_f32; };
    union { uint32_t f0x184_32; float f0x184_f32; };
    uint8_t f0x188_8;
    uint8_t f0x189_8;
    uint8_t f0x18a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411009e0_32) == 395, "");
struct s_141100e90_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[112];
    union { uint32_t f0x78_32; float f0x78_f32; };
    uint8_t _pad_0x7c[269];
    uint8_t f0x189_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141100e90_32) == 394, "");
#define s_1411009e0_0 class_1465c0f60
#define s_141100e90_0 class_1465c0f60

struct class_1465c0f60;


#ifdef __cplusplus
}
#endif
