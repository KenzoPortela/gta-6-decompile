#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140d943b0_32 s_1400016d0_33
#define s_140d943b0_35 s_1400b2bd0_32
#define s_140d943b0_34 s_1400b3550_1
#define s_140d943b0_33 s_140051d40_34
#define s_140d943b0_36 s_140003ab0_36
#define s_140d943b0_37 s_1402bbcf0_32
#define s_140d943b0_38 s_1400dd220_37
#define s_140d943b0_39 s_14000bb80_34
#define s_140d943b0_40 s_1400065c0_32
#define s_140d94e30_32 s_140385840_32
#define s_140d94e60_32 s_14002b5a0_0
#define s_140d94e60_33 s_14004cb50_0
#define s_140d94ea0_0 s_140006c10_32

struct s_140d94ef0_0 {
    uint8_t _pad_0x0[20];
    union { uint32_t f0x14_32; float f0x14_f32; };
    union { uint32_t f0x18_32; float f0x18_f32; };
    uint8_t _pad_0x1c[36];
    uint64_t f0x40_64;
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint8_t _pad_0x4c[4];
    union { uint32_t f0x50_32; float f0x50_f32; };
    union { uint32_t f0x54_32; float f0x54_f32; };
    union { uint32_t f0x58_32; float f0x58_f32; };
    uint8_t _pad_0x5c[4];
    uint32_t f0x60_32;
    union { uint32_t f0x64_32; float f0x64_f32; };
    union { uint32_t f0x68_32; float f0x68_f32; };
    uint32_t f0x6c_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140d94ef0_0) == 112, "");
#define s_140d943b0_0 class_1461f88c0

#define s_140d943b0_0 class_1461f88c0
struct class_1461f88c0;
struct s_140006c10_32;
struct s_140d94ef0_0;

extern uint32_t g_14a01b050;

void sub_140d943b0(struct s_140d943b0_0 *a1, uint64_t a2);
int32_t sub_140d94e00(uint32_t a1);
uint64_t sub_140d94e30(uint32_t a1);
uint64_t sub_140d94e60(uint32_t a1, void *a2);
uint128_t sub_140d94ea0(struct s_140d94ea0_0 *a1, void *a2);
void sub_140d94ef0(struct s_140d94ef0_0 *a1);

#ifdef __cplusplus
}
#endif
