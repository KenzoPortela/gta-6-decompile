#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140b60680_32 s_14002dec0_2
#define s_140b60680_34 s_1400560b0_39
#define s_140b60680_35 s_1401c2540_0

struct s_140b60680_33 {
    uint8_t _pad_0x0[8];
    union { uint64_t f0x8_64; double f0x8_f64; };
    union { uint64_t f0x10_64; double f0x10_f64; };
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint64_t f0x24_64;
    uint8_t _pad_0x2c[4];
    uint64_t f0x30_64;
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140b60680_33) == 60, "");

struct class_146635500;


#ifdef __cplusplus
}
#endif
