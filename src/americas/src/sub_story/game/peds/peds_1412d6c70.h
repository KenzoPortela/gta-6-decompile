#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"

#define FD_SLOTS_class_146722680 FD_SLOTS_class_14633c410
struct class_146722680_vtbl { FD_SLOTS_class_146722680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146722680_vtbl) == 224, "");
#define FD_FIELDS_class_146722680 FD_FIELDS_class_14633c410 \
    uint8_t _pad_0x4b[5]; \
    uint64_t f0x50_64;  \
    union { uint32_t f0x58_32; float f0x58_f32; }; \
    uint32_t f0x5c_32; \
    uint32_t f0x60_32; \
    uint8_t f0x64_8; \
    uint8_t f0x65_8;
struct class_146722680 { union { struct class_146722680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146722680 
#ifdef __cplusplus
int8_t vf7(); struct class_146722680 * ctor(); struct class_146722680 * deleting_dtor(uint32_t a2); uint64_t vf13(struct class_146699e40 *a2); uint64_t vf17(); uint64_t vf8(struct class_146696f80 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146722680) == 102, "");

struct class_146722680;
#define s_141ab6de0_1 class_146696f80
struct class_146696f80;

uint64_t sub_1412d6cb0(struct class_146722680 *a1, struct s_141ab6de0_1 *a2);

#ifdef __cplusplus
}
#endif
