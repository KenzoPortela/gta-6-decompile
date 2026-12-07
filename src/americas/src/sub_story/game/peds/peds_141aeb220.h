#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141aeb220_1 s_140c48c00_0
#define s_141aeb220_2 s_1400032a0_0

struct s_141aeb220_3 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint8_t _pad_0xc[14];
    uint8_t f0x1a_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aeb220_3) == 27, "");
struct s_141aeb320_0 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_141aeb320_0) == 48, "");

struct s_140c48c00_0;
struct s_1400032a0_0;
struct s_141aeb220_3;
struct s_141aeb320_0;

int32_t sub_141aeb220(void *a1, struct s_141aeb220_1 *a2, struct s_141aeb220_2 *a3, struct s_141aeb220_3 *a4);
void sub_141aeb320(struct s_141aeb320_0 *a1, float a2, float a3, void *a4, uint64_t a5);

#ifdef __cplusplus
}
#endif
