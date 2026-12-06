#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140462280_0 s_140462220_0
#define s_1404623e0_0 s_140462220_0
#define s_140462220_33 s_1400bdef0_16
#define s_1404623e0_33 s_140462280_33
#define s_140462280_34 s_1400c0460_34
#define s_1404623e0_35 s_1400c0460_34

struct s_140462220_0 {
    uint64_t f0x0_64;
    uint64_t f0x8_64;
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[24];
    uint32_t f0x30_32;
    union { uint32_t f0x34_32; float f0x34_f32; };
    uint8_t f0x38_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140462220_0) == 57, "");
struct s_140462280_33 {
    uint8_t _pad_0x0[8];
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint8_t _pad_0x10[36];
    uint32_t f0x34_32;
    union { uint32_t f0x38_32; float f0x38_f32; };
    union { uint32_t f0x3c_32; float f0x3c_f32; };
    union { uint32_t f0x40_32; float f0x40_f32; };
    uint32_t f0x44_32;
    uint32_t f0x48_32;
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint32_t f0x58_32;
    union { uint32_t f0x5c_32; float f0x5c_f32; };
    union { uint32_t f0x60_32; float f0x60_f32; };
    union { uint32_t f0x64_32; float f0x64_f32; };
    uint32_t f0x68_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140462280_33) == 108, "");
struct s_1404623e0_34 {
    uint8_t _pad_0x0[484];
    uint32_t f0x1e4_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1404623e0_34) == 488, "");
#define s_140462220_32 class_1462e68f0
#define s_140462280_32 class_1462e68f0
#define s_1404623e0_32 class_1462e68f0

struct s_140462220_0;
struct s_140462220_0;
struct s_140462220_0;

extern uint32_t g_1492e1a74;

void sub_140462220(struct s_140462220_0 *a1);
void sub_140462280(struct s_140462280_0 *a1);
void sub_1404623e0(struct s_1404623e0_0 *a1);

#ifdef __cplusplus
}
#endif
