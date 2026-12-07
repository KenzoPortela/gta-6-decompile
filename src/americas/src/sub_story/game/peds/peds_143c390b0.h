#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_143c390b0_0 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[76];
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint64_t f0x60_64;
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t f0x74_8;
    uint8_t f0x75_8;
    uint8_t f0x76_8;
    uint8_t f0x77_8;
    uint8_t _pad_0x78[1];
    uint8_t f0x79_8;
    uint8_t f0x7a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_143c390b0_0) == 123, "");

struct s_143c390b0_0;

int32_t sub_143c390b0(struct s_143c390b0_0 *a1);

#ifdef __cplusplus
}
#endif
