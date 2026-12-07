#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_144c221a0_32 s_1400016d0_33
#define s_144c221a0_35 s_1407e0d30_0
#define s_144c221a0_0 s_140007b80_0
#define s_144c221a0_33 s_140769570_32
#define s_144c221a0_34 s_140335de0_33
#define s_144c221a0_36 s_14000b830_32
#define s_144c221a0_37 s_1400019e0_34
#define s_144c221a0_38 s_14050e400_32

struct s_144c221a0_1 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint8_t f0x8_8;
    uint8_t _pad_0x9[7];
    uint64_t f0x10_64;
    uint8_t f0x18_8;
    uint8_t _pad_0x19[19];
    uint8_t f0x2c_8;
    uint8_t _pad_0x2d[3];
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_144c221a0_1) == 52, "");

struct s_140007b80_0;
struct s_144c221a0_1;

void sub_144c22140(void *a1, uint32_t a2, float a3, uint8_t a4, uint64_t a5, uint8_t a6);
void sub_144c221a0(struct s_144c221a0_0 *a1, struct s_144c221a0_1 *a2);

#ifdef __cplusplus
}
#endif
