#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14281fec0_32 s_1400016d0_33
#define s_14281fec0_0 s_140acfe80_0
#define s_14281fec0_33 s_1428035e0_35
#define s_14281fec0_35 s_140d0ce50_16

struct s_14281fec0_34 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[8];
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14281fec0_34) == 36, "");

struct class_1462f70a0;

int8_t sub_14281fec0(struct class_1462f70a0 *a1, void *a2, void *a3, uint64_t a4, uint64_t a5, uint64_t a6);

#ifdef __cplusplus
}
#endif
