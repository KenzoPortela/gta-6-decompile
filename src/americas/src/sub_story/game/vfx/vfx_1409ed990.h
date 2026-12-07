#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_14199d1d0.h"
#define s_1409edda0_32 s_1400016d0_33
#define s_1409edda0_33 s_1400b3550_1
#define s_1409edda0_35 s_14000b5b0_33

#define FD_SLOTS_class_1461f85f0 FD_SLOTS_class_1461f8320 \
    fn_t vf43; \
    fn_t vf44;
struct class_1461f85f0_vtbl { FD_SLOTS_class_1461f85f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f85f0_vtbl) == 360, "");
#define FD_FIELDS_class_1461f85f0 FD_FIELDS_class_1461f8320 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[28]; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    uint8_t _pad_0x3c[4]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[12]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4]; \
    uint64_t f0x60_64;  \
    uint8_t _pad_0x68[60]; \
    uint8_t f0xa4_8; \
    uint8_t _pad_0xa5[75]; \
    uint32_t f0xf0_32; \
    uint8_t _pad_0xf4[12];
struct class_1461f85f0 { union { struct class_1461f85f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f85f0 
#ifdef __cplusplus
int32_t vf7(); int8_t vf44(); struct class_1461f85f0 * ctor(struct s_1400b3550_1 *a2, uint64_t a3); struct class_1461f85f0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f85f0) == 256, "");
#define s_1409edda0_0 class_1461f85f0
#define s_1409edda0_34 class_146208640

struct class_1461f85f0;

void sub_1409edda0(struct class_1461f85f0 *a1);

#ifdef __cplusplus
}
#endif
