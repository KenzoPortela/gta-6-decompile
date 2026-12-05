#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14059d210_32 s_140595370_32
#define s_14059d210_34 s_14012ea30_0

struct s_14059d210_1 {
    uint64_t f0x0_64;
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    union { uint64_t f0x18_64; double f0x18_f64; };
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059d210_1) == 64, "");
struct s_14059d210_33 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint32_t f0x14_32;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14059d210_33) == 32, "");
#define s_14059d210_0 class_14663d2d0

#define s_14059d210_0 class_14663d2d0
struct class_14663d2d0;
struct s_14059d210_1;

struct s_14059d210_1 *sub_14059d210(struct s_14059d210_0 *a1, struct s_14059d210_1 *a2);

#ifdef __cplusplus
}
#endif
