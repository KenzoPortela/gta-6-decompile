#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1411607c0_0 s_1400016d0_33
#define s_141160a80_0 s_1400016d0_33
#define s_141160ae0_0 s_1400016d0_33
#define s_1411607c0_32 s_1400ca040_32
#define s_1411607c0_34 s_14038fb80_32
#define s_1411607c0_35 s_1405cc050_32
#define s_1411607c0_36 s_140001440_34
#define s_141160a80_32 s_1410bf0b0_32

struct s_1411607c0_33 {
    uint8_t _pad_0x0[6];
    uint8_t f0x6_8;
    uint8_t _pad_0x7[17];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[84];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411607c0_33) == 116, "");
struct s_141160ae0_32 {
    uint8_t _pad_0x0[2588];
    union { uint32_t f0xa1c_32; float f0xa1c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141160ae0_32) == 2592, "");

struct s_1400016d0_33;
struct s_1400016d0_33;
struct s_1400016d0_33;

void sub_1411607c0(struct s_1411607c0_0 *a1, struct s_141160ae0_0 *a2);
void *sub_141160a80(struct s_141160a80_0 *a1, uint32_t a2, uint8_t a3);
int8_t sub_141160ae0(struct s_141160ae0_0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
