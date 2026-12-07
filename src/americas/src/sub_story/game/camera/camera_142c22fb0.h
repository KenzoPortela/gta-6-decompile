#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142c22fb0_32 s_142c20660_32

struct s_142c22fb0_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[36];
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[64];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c22fb0_1) == 116, "");
struct s_142c22fb0_33 {
    uint8_t _pad_0x0[248];
    uint64_t f0xf8_64;
    uint16_t f0x100_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142c22fb0_33) == 258, "");

struct class_1463481c0;
struct s_142c22fb0_1;


#ifdef __cplusplus
}
#endif
