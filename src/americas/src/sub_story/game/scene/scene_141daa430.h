#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141daaac0_0 s_141c3b010_0
#define s_141daab70_0 s_141daa430_0
#define s_141daaac0_1 s_140040120_33
#define s_141c3b010_0 s_140123730_33

struct s_141daa430_0 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint16_t f0x12_16;
    uint8_t _pad_0x14[8];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141daa430_0) == 48, "");
struct s_141daa430_1 {
    uint8_t _pad_0x0[8];
    uint64_t f0x8_64;
    uint16_t f0x10_16;
    uint8_t _pad_0x12[10];
    uint32_t f0x1c_32;
    uint64_t f0x20_64;
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141daa430_1) == 48, "");

struct s_141daa430_0;
struct s_141daa430_1;
struct s_140123730_33;
struct s_140040120_33;
struct s_141daa430_0;

int32_t sub_141daa430(struct s_141daa430_0 *a1, struct s_141daa430_1 *a2);
struct s_141daaac0_0 *sub_141daaac0(struct s_141daaac0_0 *a1, struct s_141daaac0_1 *a2);
void sub_141daab70(struct s_141daab70_0 *a1);

#ifdef __cplusplus
}
#endif
