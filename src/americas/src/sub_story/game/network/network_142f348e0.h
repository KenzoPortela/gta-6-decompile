#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142f348e0_0 s_1409a88d0_0
#define s_142f34a30_0 s_1409a88d0_0
#define s_142f34a30_1 s_140005a50_0
#define s_142f34a30_32 s_140242ce0_33

struct s_142f348e0_1 {
    uint8_t _pad_0x0[12];
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint32_t f0x24_32;
    uint8_t _pad_0x28[4];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[2];
    uint8_t f0x2f_8;
    uint8_t f0x30_8;
    uint8_t _pad_0x31[1];
    uint8_t f0x32_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142f348e0_1) == 51, "");

struct s_1409a88d0_0;
struct s_142f348e0_1;
struct s_1409a88d0_0;
struct s_140005a50_0;

int32_t sub_142f348e0(struct s_142f348e0_0 *a1, struct s_142f348e0_1 *a2, void *a3, uint64_t a4);
int32_t sub_142f34a30(struct s_142f34a30_0 *a1, struct s_142f34a30_1 *a2, void *a3, uint64_t a4);

#ifdef __cplusplus
}
#endif
