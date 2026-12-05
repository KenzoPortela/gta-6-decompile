#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411684a0_0 s_14066ca40_0

struct s_1411684a0_2 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411684a0_2) == 24, "");
struct s_1411684a0_32 {
    uint8_t _pad_0x0[12];
    uint32_t f0xc_32;
    uint8_t _pad_0x10[32];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[8];
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411684a0_32) == 72, "");

struct s_14066ca40_0;
struct s_1411684a0_2;

uint64_t sub_1411684a0(struct s_1411684a0_0 *a1, int32_t a2, struct s_1411684a0_2 *a3);

#ifdef __cplusplus
}
#endif
