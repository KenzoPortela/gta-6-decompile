#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1410eeb70_0 s_140be7d50_16
#define s_1410eeb70_32 s_14003d350_38
#define s_1410eeb70_33 s_14003d350_38
#define s_1410eeb70_34 s_140001550_33
#define s_1410eeb70_35 s_1400019e0_34
#define s_1410eeb70_36 s_140001440_34
#define s_1410eeb70_37 s_1400019e0_34
#define s_1410eeb70_38 s_140001440_34

struct s_1410eeb70_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint32_t f0x10_32;
    uint8_t _pad_0x14[20];
    uint8_t f0x28_8;
    uint8_t _pad_0x29[47];
    union { uint32_t f0x58_32; float f0x58_f32; };
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    uint8_t _pad_0x60[178];
    uint8_t f0x112_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1410eeb70_1) == 275, "");

struct s_140be7d50_16;
struct s_1410eeb70_1;

void sub_1410eeb70(struct s_1410eeb70_0 *a1, struct s_1410eeb70_1 *a2);

#ifdef __cplusplus
}
#endif
