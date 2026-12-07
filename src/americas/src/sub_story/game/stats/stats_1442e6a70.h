#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1442e6a70_34 s_140003fc0_36

struct s_1442e6a70_1 {
    uint8_t _pad_0x0[104];
    uint64_t f0x68_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e6a70_1) == 112, "");
struct s_1442e6a70_32 {
    uint8_t _pad_0x0[580];
    union { uint32_t f0x244_32; float f0x244_f32; };
    uint8_t _pad_0x248[28];
    union { uint32_t f0x264_32; float f0x264_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e6a70_32) == 616, "");
struct s_1442e6a70_33 {
    uint8_t _pad_0x0[56];
    uint64_t f0x38_64;
    uint64_t f0x40_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1442e6a70_33) == 72, "");

struct class_1465cbfc0;
struct s_1442e6a70_1;


#ifdef __cplusplus
}
#endif
