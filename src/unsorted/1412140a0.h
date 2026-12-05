#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1412140a0_0 s_1411207d0_32
#define s_141214b40_0 s_1411207d0_32
#define s_1412140a0_32 s_140050480_35
#define s_1412140a0_34 s_1400776a0_33
#define s_141214b40_32 s_1400095e0_35
#define s_141214b40_33 s_14003aff0_32
#define s_141214b40_34 s_1400044d0_32
#define s_141214b40_35 s_140275060_33
#define s_141214b40_36 s_140275060_33

struct s_1412140a0_33 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[85];
    uint8_t f0x5d_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1412140a0_33) == 94, "");
struct s_141214970_0 {
    uint64_t f0x0_64;
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214970_0) == 26, "");
struct s_141214b40_37 {
    uint8_t _pad_0x0[36];
    union { uint32_t f0x24_32; float f0x24_f32; };
    uint8_t _pad_0x28[16];
    uint32_t f0x38_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141214b40_37) == 60, "");

struct class_1463ccba0;
struct class_1463ccc10;
struct s_1411207d0_32;
struct s_141214970_0;
struct s_1411207d0_32;

void sub_1412140a0(struct s_1412140a0_0 *a1, uint32_t a2);
struct s_141214970_0 *sub_141214970(struct s_141214970_0 *a1);
uint128_t sub_141214990(void *a1, void *a2, void *a3);
float sub_141214b40(struct s_141214b40_0 *a1);

#ifdef __cplusplus
}
#endif
