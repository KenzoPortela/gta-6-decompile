#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_1437fe380_0 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[1284];
    uint8_t f0x52c_8;
    uint8_t _pad_0x52d[3];
    uint32_t f0x530_32;
    union { uint32_t f0x534_32; float f0x534_f32; };
    union { uint32_t f0x538_32; float f0x538_f32; };
    union { uint32_t f0x53c_32; float f0x53c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1437fe380_0) == 1344, "");

struct s_1437fe380_0;

void sub_1437fe380(struct s_1437fe380_0 *a1, uint64_t a2, uint128_t a3);

#ifdef __cplusplus
}
#endif
