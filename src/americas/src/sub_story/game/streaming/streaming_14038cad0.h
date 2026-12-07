#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038cad0_32 s_1400016d0_33
#define s_14038cad0_33 s_1400016d0_33
#define s_14038cad0_35 s_14006a390_1
#define s_14038cad0_34 s_14000b0e0_35
#define s_14038cad0_36 s_14000b0e0_35

struct s_14038cad0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[16];
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[16];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038cad0_0) == 65, "");

struct s_14038cad0_0;

int8_t sub_14038cad0(struct s_14038cad0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
