#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140738fa0.h"
#define s_140738060_32 s_1401774e0_33
#define s_140738240_0 s_140738060_33
#define s_140738060_35 s_140218480_32

#define FD_SLOTS_class_1466c8430 FD_SLOTS_class_1466c8350
struct class_1466c8430_vtbl { FD_SLOTS_class_1466c8430 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466c8430_vtbl) == 56, "");
#define FD_FIELDS_class_1466c8430 FD_FIELDS_class_1466c8350
struct class_1466c8430 { union { struct class_1466c8430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466c8430 
#ifdef __cplusplus
int32_t vf6(float a2, struct s_140738440_1 *a3); int8_t vf5(float a2, struct s_140738440_1 *a3); struct class_1466c8430 * ctor(struct s_1411c5d30_1 *a2); struct class_1466c8430 * deleting_dtor(uint32_t a2); uint64_t vf4(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466c8430) == 1640, "");
struct s_140738060_33 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint8_t _pad_0x20[4];
    union { uint32_t f0x24_32; float f0x24_f32; };
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
    uint32_t f0x30_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738060_33) == 52, "");
struct s_140738240_32 {
    uint8_t _pad_0x0[24];
    uint32_t f0x18_32;
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    union { uint32_t f0x20_32; float f0x20_f32; };
    uint8_t _pad_0x24[4];
    union { uint32_t f0x28_32; float f0x28_f32; };
    union { uint32_t f0x2c_32; float f0x2c_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738240_32) == 48, "");
struct s_140738440_1 {
    uint8_t _pad_0x0[80];
    union { uint32_t f0x50_32; float f0x50_f32; };
    uint8_t _pad_0x54[76];
    union { uint32_t f0xa0_32; float f0xa0_f32; };
} __attribute__((packed));
_Static_assert(sizeof(struct s_140738440_1) == 164, "");
#define s_140738060_34 class_1466c83b0

struct class_1466c8430;
struct s_140738060_33;
struct s_140738440_1;

extern const uint8_t g_1466c84b0[];

float sub_140738240(struct s_140738240_0 *a1, uint128_t a2);
void sub_140738410(int32_t a1);
float class_1463d1380__vf10(void);
float sub_140738430(void);
void sub_140738440(uint128_t a1, struct s_140738440_1 *a2, uint32_t a3);

#ifdef __cplusplus
}
#endif
