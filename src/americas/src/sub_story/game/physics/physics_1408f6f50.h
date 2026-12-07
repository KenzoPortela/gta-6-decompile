#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408f6f50_16 s_14042c020_37

struct s_1408f6f50_32 {
    uint8_t _pad_0x0[3992];
    uint64_t f0xf98_64;
    uint32_t f0xfa0_32;
    uint8_t _pad_0xfa4[4];
    uint64_t f0xfa8_64;
    uint8_t _pad_0xfb0[28];
    union { uint32_t f0xfcc_32; float f0xfcc_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408f6f50_32) == 4048, "");

struct class_1461d94a0;
struct s_14042c020_37;


#ifdef __cplusplus
}
#endif
