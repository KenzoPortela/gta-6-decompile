#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410fdcb0_0 s_1400016d0_33
#define s_1410fdcb0_39 s_140d60f20_34
#define s_1410fda70_32 s_140001440_34
#define s_1410fda70_33 s_140080650_33
#define s_1410fda70_34 s_140001440_34
#define s_1410fdcb0_33 s_140050480_35
#define s_1410fdcb0_34 s_1400eedf0_33
#define s_1410fdcb0_36 s_140052c00_37
#define s_1410fdcb0_37 s_1405bccf0_39

struct s_1410fda70_0 {
    uint8_t _pad_0x0[32];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint32_t f0x2c_32;
    uint8_t _pad_0x30[1];
    uint8_t f0x31_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fda70_0) == 50, "");
struct s_1410fdcb0_32 {
    uint8_t _pad_0x0[4584];
    uint64_t f0x11e8_64;
    uint8_t _pad_0x11f0[448];
    uint64_t f0x13b0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fdcb0_32) == 5048, "");
struct s_1410fdcb0_35 {
    uint8_t _pad_0x0[656];
    uint64_t f0x290_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fdcb0_35) == 664, "");
struct s_1410fdcb0_38 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[16];
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[68];
    union { uint32_t f0x60_32; float f0x60_f32; };
    uint8_t _pad_0x64[38];
    uint8_t f0x8a_8;
    uint8_t f0x8b_8;
    uint8_t f0x8c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410fdcb0_38) == 141, "");

struct class_146205410;
struct s_1400016d0_33;

void sub_1410fda70(struct class_146205410 *a1);
void sub_1410fdcb0(struct s_1410fdcb0_0 *a1);

#ifdef __cplusplus
}
#endif
