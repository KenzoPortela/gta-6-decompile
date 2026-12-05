#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1408666b0_0 s_140865fa0_32
#define s_1408666b0_32 s_140865fa0_33
#define s_140866260_1 s_140196350_32
#define s_140866910_1 s_140866260_1
#define s_1408664b0_32 s_140865eb0_32
#define s_1408665f0_1 s_140001830_35
#define s_140866660_33 s_140168500_37
#define s_1408666b0_34 s_140714dc0_32

struct s_140866260_33 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[4];
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    uint32_t f0x10_32;
    uint8_t _pad_0x14[4];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint8_t _pad_0x74[4];
    uint64_t f0x78_64;
    uint64_t f0x80_64;
    uint64_t f0x88_64;
    uint64_t f0x90_64;
    uint64_t f0x98_64;
    uint8_t _pad_0xa0[4];
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866260_33) == 176, "");
struct s_140866260_34 {
    uint8_t _pad_0x0[16];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[116];
    uint64_t f0x88_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866260_34) == 144, "");
struct s_140866260_35 {
    uint8_t _pad_0x0[56];
    uint32_t f0x38_32;
    uint32_t f0x3c_32;
    uint8_t _pad_0x40[8];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866260_35) == 80, "");
struct s_1408665f0_0 {
    uint8_t _pad_0x0[4];
    uint32_t f0x4_32;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint8_t _pad_0x24[76];
    union { uint32_t f0x70_32; float f0x70_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408665f0_0) == 116, "");
struct s_140866660_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866660_32) == 49, "");
struct s_1408666b0_35 {
    uint8_t _pad_0x0[72];
    uint64_t f0x48_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1408666b0_35) == 80, "");
struct s_140866910_0 {
    uint8_t _pad_0x0[160];
    uint32_t f0xa0_32;
    uint32_t f0xa4_32;
    uint64_t f0xa8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140866910_0) == 176, "");
#define s_140866260_0 class_146321c50
#define s_1408664b0_0 class_146321c50
#define s_140866260_32 class_146628a10
#define s_1408666b0_33 class_146628a10

#define s_140866260_0 class_146321c50
struct class_146321c50;
struct s_140196350_32;
#define s_1408664b0_0 class_146321c50
struct class_146321c50;
struct s_1408665f0_0;
struct s_140001830_35;
struct s_140865fa0_32;
struct s_140866910_0;
struct s_140196350_32;

void sub_140866260(struct s_140866260_0 *a1, struct s_140866260_1 *a2, struct s_1408665f0_1 *a3);
int32_t sub_1408664b0(struct s_1408664b0_0 *a1, struct s_1408665f0_1 *a2);
struct s_1408665f0_0 *sub_1408665f0(struct s_1408665f0_0 *a1, struct s_1408665f0_1 *a2);
__regs_t sub_140866660(uint128_t a1, uint32_t a2);
void sub_1408666b0(struct s_1408666b0_0 *a1);
int8_t sub_140866910(struct s_140866910_0 *a1, struct s_140866910_1 *a2);

#ifdef __cplusplus
}
#endif
