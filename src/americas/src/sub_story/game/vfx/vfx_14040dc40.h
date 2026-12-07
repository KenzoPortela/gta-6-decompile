#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14040dc40_32 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[80];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[8];
    uint32_t f0x7c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14040dc40_32) == 128, "");

struct class_146385f90;


#ifdef __cplusplus
}
#endif
