#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140c17a20_33 s_1400f9050_37
#define s_140c17a20_34 s_140105560_49
#define s_140c17a20_35 s_140105560_49

struct s_140c17a20_32 {
    uint32_t f0x0_32;
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint8_t _pad_0xc[12];
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint64_t f0x30_64;
    uint32_t f0x38_32;
    uint64_t f0x3c_64;
    uint32_t f0x44_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140c17a20_32) == 72, "");

extern uint8_t g_147c82150[];
extern uint8_t g_147c82158[];

int8_t sub_140c17a20(float a1, float a2, uint32_t a3, uint64_t a4);
uint64_t sub_140c17d40(uint32_t a1, int32_t a2);

#ifdef __cplusplus
}
#endif
