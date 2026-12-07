#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140ef9f10_0 s_1400f3720_47
#define s_140ef9f10_32 s_14004a9e0_33
#define s_140ef9f10_34 s_14004a9e0_33
#define s_140ef9f10_35 s_1400682f0_33
#define s_140efa240_0 s_14008bad0_0

struct s_140ef9f10_33 {
    uint8_t _pad_0x0[8];
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint32_t f0xc_32;
    uint8_t _pad_0x10[488];
    uint64_t f0x1f8_64;
    uint16_t f0x200_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140ef9f10_33) == 514, "");

struct s_1400f3720_47;
struct s_14008bad0_0;

int32_t sub_140ef9f10(struct s_140ef9f10_0 *a1);
void sub_140efa240(struct s_140efa240_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
