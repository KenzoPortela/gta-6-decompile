#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140737ed0_32 s_140057c80_38

struct s_140737ed0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint64_t f0x18_64;
    uint64_t f0x20_64;
    uint8_t _pad_0x28[4];
    uint32_t f0x2c_32;
    union { uint32_t f0x30_32; float f0x30_f32; };
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    uint8_t f0x3c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140737ed0_0) == 61, "");
#define s_140737ed0_33 class_1466c83b0

struct s_140737ed0_0;

uint64_t sub_140737ed0(struct s_140737ed0_0 *a1, void *a2, float a3);

#ifdef __cplusplus
}
#endif
