#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454a2a60_1 s_140014c20_0
#define s_1454a2a60_2 s_140014c20_0
#define s_1454a2a60_3 s_140077fc0_33

struct s_1454a2a60_0 {
    uint8_t _pad_0x0[528];
    uint8_t f0x210_8;
    uint8_t _pad_0x211[15];
    uint64_t f0x220_64;
    uint8_t _pad_0x228[12];
    uint32_t f0x234_32;
    uint8_t _pad_0x238[4];
    union { uint32_t f0x23c_32; float f0x23c_f32; };
    union { uint32_t f0x240_32; float f0x240_f32; };
    union { uint32_t f0x244_32; float f0x244_f32; };
    union { uint32_t f0x248_32; float f0x248_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1454a2a60_0) == 588, "");

struct s_1454a2a60_0;
struct s_140014c20_0;
struct s_140014c20_0;
struct s_140077fc0_33;

int32_t sub_1454a2a60(struct s_1454a2a60_0 *a1, struct s_1454a2a60_1 *a2, struct s_1454a2a60_2 *a3, struct s_1454a2a60_3 *a4, uint8_t a5);

#ifdef __cplusplus
}
#endif
