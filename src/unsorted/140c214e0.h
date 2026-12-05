#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c214e0_32 s_14006a390_1
#define s_140c214e0_33 s_14006a390_1

struct s_140c214e0_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint32_t f0x20_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c214e0_1) == 36, "");
struct s_140c214e0_2 {
    uint8_t _pad_0x0[32];
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[76];
    union { uint32_t f0x70_32; float f0x70_f32; };
    uint32_t f0x74_32;
    uint32_t f0x78_32;
    uint32_t f0x7c_32;
    uint8_t _pad_0x80[528];
    uint32_t f0x290_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c214e0_2) == 660, "");

struct s_140c214e0_1;
struct s_140c214e0_2;

int8_t sub_140c214e0(uint64_t a1, struct s_140c214e0_1 *a2, struct s_140c214e0_2 *a3);

#ifdef __cplusplus
}
#endif
