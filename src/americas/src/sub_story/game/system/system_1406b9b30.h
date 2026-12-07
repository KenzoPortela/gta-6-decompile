#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"
#define s_1406b9bf0_1 s_1406b9b80_1
#define s_1406b9b80_32 s_1401d71a0_32
#define s_1406b9bf0_32 s_1406b9b80_32

#define FD_SLOTS_class_146326da0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146326da0_vtbl { FD_SLOTS_class_146326da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146326da0_vtbl) == 56, "");
#define FD_SLOTS_class_146326e20 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146326e20_vtbl { FD_SLOTS_class_146326e20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146326e20_vtbl) == 56, "");
#define FD_SLOTS_class_14632ec20 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_14632ec20_vtbl { FD_SLOTS_class_14632ec20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632ec20_vtbl) == 56, "");
#define FD_FIELDS_class_146326da0 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[12]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    union { uint32_t f0x24_32; float f0x24_f32; }; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_146326da0 { union { struct class_146326da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146326da0 
#ifdef __cplusplus
int32_t vf6(struct s_1406b9b80_1 *a2); struct class_146326da0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146326da0) == 48, "");
#define FD_FIELDS_class_146326e20 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146326e20 { union { struct class_146326e20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146326e20 
#ifdef __cplusplus
struct class_146326e20 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146326e20) == 32, "");
#define FD_FIELDS_class_14632ec20 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[84];
struct class_14632ec20 { union { struct class_14632ec20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632ec20 
#ifdef __cplusplus
int32_t vf6(struct s_1406b9b80_1 *a2); struct class_14632ec20 * ctor(); struct class_14632ec20 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632ec20) == 96, "");
struct s_1406b9b80_1 {
    uint64_t f0x0_64;
    uint8_t _pad_0x8[8];
    uint64_t f0x10_64;
    uint64_t f0x18_64;
    uint8_t _pad_0x20[16];
    uint32_t f0x30_32;
    uint8_t _pad_0x34[20];
    uint32_t f0x48_32;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1406b9b80_1) == 76, "");
#define s_1406b9bf0_0 class_146326da0

struct class_146326da0;
struct class_14632ec20;
struct s_1406b9b80_1;
struct s_1406b9b80_1;

float sub_1406b9bf0(struct class_146326da0 *a1, struct s_1406b9bf0_1 *a2);
int8_t sub_1406b9c80(void *a1, uint32_t a2);
uint128_t sub_1406b9ca0(float a1, uint128_t a2, uint128_t a3, uint128_t a4);

#ifdef __cplusplus
}
#endif
