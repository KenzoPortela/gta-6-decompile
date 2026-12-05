#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14114a2c0_1 s_1400016d0_33
#define s_14114a330_32 s_140001440_34
#define s_14114a3b0_32 s_140001440_34
#define s_14114a3b0_34 s_140026960_0

struct s_14114a330_1 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[16];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114a330_1) == 36, "");
struct s_14114a3b0_33 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint32_t f0x10_32;
    uint8_t _pad_0x14[5];
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[232];
    uint8_t f0x102_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_14114a3b0_33) == 259, "");
#define s_14114a230_0 class_146400770
#define s_14114a2c0_0 class_146400770

#define s_14114a230_0 class_146400770
struct class_146400770;
#define s_14114a2c0_0 class_146400770
struct class_146400770;
struct s_1400016d0_33;
struct s_14114a330_1;

void sub_14114a230(struct s_14114a230_0 *a1, struct s_14114a2c0_1 *a2, uint64_t a3);
int32_t sub_14114a2c0(struct s_14114a2c0_0 *a1, struct s_14114a2c0_1 *a2, uint8_t a3);
void sub_14114a330(uint32_t a1, struct s_14114a330_1 *a2);
void sub_14114a3b0(uint32_t a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
