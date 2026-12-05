#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140169920_32 s_140168fc0_38
#define s_140169920_33 s_140168fc0_35
#define s_140169920_34 s_140168fc0_35
#define s_140169920_35 s_140168fc0_35

struct s_140169920_0 {
    uint64_t f0x0_64;
    union { uint32_t f0x8_32; float f0x8_f32; };
    uint8_t _pad_0xc[4];
    uint64_t f0x10_64;
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[20];
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint8_t _pad_0x38[4];
    uint32_t f0x3c_32;
    uint32_t f0x40_32;
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140169920_0) == 88, "");

struct s_140169920_0;

extern const uint8_t g_146752584[];
extern uint8_t g_14ab5d228[];
extern uint64_t g_14ab5d230;

uint64_t sub_140169920(struct s_140169920_0 *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
