#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14038d1f0_34 s_14000b0e0_35

struct s_14038d1f0_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[4];
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint8_t _pad_0x10[20];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[24];
    uint8_t f0x40_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d1f0_0) == 65, "");
struct s_14038d1f0_33 {
    uint16_t f0x0_16;
    uint8_t _pad_0x2[6];
    uint16_t f0x8_16;
    uint8_t _pad_0xa[270];
    uint32_t f0x118_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14038d1f0_33) == 284, "");
#define s_14038d1f0_32 class_1461f7650

struct s_14038d1f0_0;

int8_t sub_14038d1f0(struct s_14038d1f0_0 *a1);

#ifdef __cplusplus
}
#endif
