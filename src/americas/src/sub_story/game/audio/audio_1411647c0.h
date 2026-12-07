#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"
#define s_141164c90_32 s_141164870_32
#define s_141164f60_32 s_141164870_32
#define s_1411652e0_33 s_141164870_32
#define s_141164870_33 s_14004a9e0_33
#define s_141164c90_1 s_141164b30_0
#define s_141164f60_1 s_141164b30_0
#define s_1411652e0_1 s_141164b30_0
#define s_141164ba0_32 s_140007210_32
#define s_141164ef0_1 s_1403573d0_32
#define s_141165280_1 s_141164ef0_1
#define s_141164ef0_32 s_14004a9e0_33
#define s_141165220_33 s_14001a900_38
#define s_141165280_32 s_14004a9e0_33

#define FD_SLOTS_class_1465c0100 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13;
struct class_1465c0100_vtbl { FD_SLOTS_class_1465c0100 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0100_vtbl) == 112, "");
#define FD_SLOTS_class_1466480c0 FD_SLOTS_class_146647b40
struct class_1466480c0_vtbl { FD_SLOTS_class_1466480c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466480c0_vtbl) == 32, "");
#define FD_FIELDS_class_1465c0100 FD_FIELDS_class_1466c7160
struct class_1465c0100 { union { struct class_1465c0100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c0100 
#ifdef __cplusplus
struct class_1465c0100 * ctor(struct class_1466480c0 *a2); struct class_1465c0100 * deleting_dtor_2(uint32_t a2); uint64_t vf5(); uint64_t vf8(); void deleting_dtor(); void sub_141164870(); void vf9();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c0100) == 1640, "");
#define FD_FIELDS_class_1466480c0 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64; \
    uint64_t f0x28_64; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[8]; \
    uint32_t f0x40_32; \
    union { uint32_t f0x44_32; float f0x44_f32; }; \
    union { uint32_t f0x48_32; float f0x48_f32; }; \
    uint32_t f0x4c_32; \
    uint32_t f0x50_32; \
    uint32_t f0x54_32; \
    uint64_t f0x58_64;  \
    uint32_t f0x60_32; \
    uint32_t f0x64_32; \
    uint8_t _pad_0x68[8]; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint8_t _pad_0x78[8]; \
    uint64_t f0x80_64;  \
    uint32_t f0x88_32; \
    uint8_t _pad_0x8c[4];
struct class_1466480c0 { union { struct class_1466480c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466480c0 
#ifdef __cplusplus
struct class_1465bb4f0 * vf1(); struct class_1466480c0 * ctor(); struct class_1466480c0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466480c0) == 144, "");
struct s_141164870_32 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    uint32_t f0x8_32;
    uint32_t f0xc_32;
    uint64_t f0x10_64;
    uint32_t f0x18_32;
    uint8_t _pad_0x1c[4];
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint32_t f0x28_32;
    uint8_t _pad_0x2c[20];
    uint32_t f0x40_32;
    union { uint32_t f0x44_32; float f0x44_f32; };
    union { uint32_t f0x48_32; float f0x48_f32; };
    uint32_t f0x4c_32;
    uint32_t f0x50_32;
    uint32_t f0x54_32;
    uint8_t _pad_0x58[16];
    uint32_t f0x68_32;
    uint8_t _pad_0x6c[28];
    uint32_t f0x88_32;
    uint8_t _pad_0x8c[336];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141164870_32) == 488, "");
struct s_141164b30_0 {
    union { uint32_t f0x0_32; float f0x0_f32; };
    union { uint32_t f0x4_32; float f0x4_f32; };
    union { uint32_t f0x8_32; float f0x8_f32; };
    union { uint32_t f0xc_32; float f0xc_f32; };
    union { uint32_t f0x10_32; float f0x10_f32; };
    union { uint32_t f0x14_32; float f0x14_f32; };
    uint8_t _pad_0x18[4];
    union { uint32_t f0x1c_32; float f0x1c_f32; };
    uint8_t _pad_0x20[444];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141164b30_0) == 488, "");
struct s_141165220_32 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[468];
    uint32_t f0x1dc_32;
    uint64_t f0x1e0_64;
    uint8_t _pad_0x1e8[32];
    uint32_t f0x208_32;
    uint8_t _pad_0x20c[4];
    uint64_t f0x210_64;
    uint8_t _pad_0x218[132];
    uint8_t f0x29c_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_141165220_32) == 669, "");
struct s_1411652e0_32 {
    uint8_t _pad_0x0[156];
    uint32_t f0x9c_32;
    uint8_t _pad_0xa0[77];
    uint8_t f0xed_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1411652e0_32) == 238, "");
#define s_141164870_0 class_1465c0100
#define s_141164c50_0 class_1465c0100
#define s_141164c90_0 class_1465c0100
#define s_141164f60_0 class_1465c0100
#define s_141165220_0 class_1465c0100
#define s_1411652e0_0 class_1465c0100
#define s_141164ba0_0 class_1466480c0
#define s_141164ef0_0 class_1466480c0
#define s_141165280_0 class_1466480c0

struct class_1465c0100;
struct class_1466480c0;
struct s_141164b30_0;
struct s_141164b30_0;
struct s_1403573d0_32;
struct s_141164b30_0;
struct s_1403573d0_32;
struct s_141164b30_0;

void sub_141164b00(struct class_1465c0100 *a1, struct s_141164c90_1 *a2);
uint128_t sub_141164b30(struct s_141164b30_0 *a1, float a2);
void *sub_141164ba0(struct class_1466480c0 *a1, uint32_t a2);
uint64_t sub_141164c20(uint64_t a1, uint32_t a2);
uint64_t sub_141164c50(struct class_1465c0100 *a1);
void sub_141164c90(struct class_1465c0100 *a1, struct s_141164c90_1 *a2);
float sub_141164ef0(struct class_1466480c0 *a1, struct s_141164ef0_1 *a2);
void sub_141164f60(struct class_1465c0100 *a1, struct s_141164f60_1 *a2);
int8_t sub_141165220(struct class_1465c0100 *a1);
float sub_141165280(struct class_1466480c0 *a1, struct s_141165280_1 *a2);
void sub_1411652e0(struct class_1465c0100 *a1, struct s_1411652e0_1 *a2, void *a3);

#ifdef __cplusplus
}
#endif
