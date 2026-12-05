#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140457ec0_32 s_1400016d0_33
#define s_140457ec0_33 s_14000b5b0_32
#define s_140457ec0_34 s_140001440_34

struct s_140457ec0_1 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[64];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[8];
    uint32_t f0x6c_32;
    uint32_t f0x70_32;
    uint8_t _pad_0x74[12];
    uint8_t f0x80_8;
    uint8_t _pad_0x81[29];
    uint8_t f0x9e_8;
    uint8_t _pad_0x9f[57];
    uint8_t f0xd8_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140457ec0_1) == 217, "");

struct s_140457ec0_1;

int8_t sub_140457ec0(void *a1, struct s_140457ec0_1 *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
