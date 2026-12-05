#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

struct s_14052f320_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[880];
    uint64_t f0x380_64;
    uint8_t _pad_0x388[136];
    uint64_t f0x410_64;
    uint8_t _pad_0x418[96];
    uint32_t f0x478_32;
    uint8_t _pad_0x47c[20];
    union { uint32_t f0x490_32; float f0x490_f32; };
    uint8_t _pad_0x494[3084];
    uint8_t f0x10a0_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14052f320_0) == 4257, "");

struct s_14052f320_0;

void sub_14052f310(struct s_14052f320_0 *a1);
void sub_14052f320(struct s_14052f320_0 *a1, uint64_t a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
