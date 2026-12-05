#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c70740_0 s_1400016d0_33
#define s_140c70740_3 s_1400ea130_2

struct s_140c70740_1 {
    uint8_t f0x0_8;
    uint8_t _pad_0x1[3];
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c70740_1) == 12, "");

struct s_1400016d0_33;
struct s_140c70740_1;
struct s_1400ea130_2;

uint32_t sub_140c70740(struct s_140c70740_0 *a1, struct s_140c70740_1 *a2, void *a3, struct s_140c70740_3 *a4);

#ifdef __cplusplus
}
#endif
