#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aa52d0_38 s_140007c20_0
#define s_140aa52d0_32 s_140007210_32
#define s_140aa52d0_34 s_140031d50_32
#define s_140aa52d0_35 s_1401e2bc0_32

struct s_140aa5230_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint8_t _pad_0x10[20];
    uint32_t f0x24_32;
    uint64_t f0x28_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa5230_0) == 48, "");
struct s_140aa52d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint8_t _pad_0x18[4];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa52d0_0) == 40, "");
struct s_140aa52d0_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa52d0_33) == 32, "");
struct s_140aa52d0_36 {
    uint32_t f0x0_32;
    uint32_t f0x4_32;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[8];
    uint32_t f0x14_32;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[8];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140aa52d0_36) == 44, "");
#define s_140aa52d0_37 class_146208640

struct s_140aa5230_0;
struct s_140aa52d0_0;

void sub_140aa5230(struct s_140aa5230_0 *a1);
uint64_t sub_140aa52a0(uint32_t a1, uint32_t a2);
void sub_140aa52d0(struct s_140aa52d0_0 *a1);

#ifdef __cplusplus
}
#endif
