#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1400c0460_33 s_140013a90_34
#define s_1400c0460_36 s_140069d60_32
#define s_1400c0460_37 s_140001550_33
#define s_1400c0460_39 s_1400019e0_34
#define s_1400c0760_33 s_140057970_32

struct s_1400c0460_0 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    union { uint32_t f0x10_32; float f0x10_f32; };
    uint32_t f0x14_32;
    uint32_t f0x18_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c0460_0) == 28, "");
struct s_1400c0460_32 {
    uint8_t _pad_0x0[32];
    uint64_t f0x20_64;
    uint8_t _pad_0x28[8];
    uint8_t f0x30_8;
    uint8_t _pad_0x31[107];
    uint32_t f0x9c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c0460_32) == 160, "");
struct s_1400c0460_34 {
    uint8_t _pad_0x0[68];
    union { uint32_t f0x44_32; float f0x44_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c0460_34) == 72, "");
struct s_1400c0460_35 {
    uint8_t _pad_0x0[648];
    uint32_t f0x288_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c0460_35) == 652, "");
struct s_1400c0460_38 {
    uint32_t f0x0_32;
    uint8_t _pad_0x4[20];
    uint8_t f0x18_8;
    uint8_t f0x19_8;
    uint8_t _pad_0x1a[2];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    union { uint32_t f0x30_32; float f0x30_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c0460_38) == 52, "");
struct s_1400c0760_32 {
    uint8_t _pad_0x0[320];
    uint64_t f0x140_64;
    uint16_t f0x148_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c0760_32) == 330, "");
struct s_1400c07d0_0 {
    uint8_t _pad_0x0[16];
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint64_t f0x20_64;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[68];
    uint32_t f0x70_32;
    uint32_t f0x74_32;
    uint32_t f0x78_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400c07d0_0) == 124, "");

struct s_1400c0460_0;
struct s_1400c07d0_0;

extern uint64_t g_1499a2f70;

uint64_t sub_1400c0460(struct s_1400c0460_0 *a1);
uint64_t sub_1400c0750(uint32_t a1);
uint64_t sub_1400c0760(uint32_t a1);
uint64_t sub_1400c07d0(struct s_1400c07d0_0 *a1);

#ifdef __cplusplus
}
#endif
