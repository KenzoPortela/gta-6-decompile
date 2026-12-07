#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140260530.h"

#define FD_SLOTS_class_1465b8df0 FD_SLOTS_class_1465c0eb0
struct class_1465b8df0_vtbl { FD_SLOTS_class_1465b8df0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8df0_vtbl) == 64, "");
#define FD_FIELDS_class_1465b8df0 FD_FIELDS_class_1465c0eb0 \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64;  \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[64]; \
    uint32_t f0x90_32; \
    uint8_t _pad_0x94[28]; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[68]; \
    uint32_t f0xfc_32; \
    uint64_t f0x100_64;  \
    uint8_t _pad_0x108[392]; \
    uint8_t f0x290_8; \
    uint8_t _pad_0x291[47]; \
    uint8_t f0x2c0_8;
struct class_1465b8df0 { union { struct class_1465b8df0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8df0 
#ifdef __cplusplus
int32_t vf5(); struct class_1465b8df0 * ctor(void *a2, void *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint64_t a8, uint64_t a9, uint64_t a10, uint64_t a11, uint64_t a12); struct class_1465b8df0 * deleting_dtor(uint32_t a2); uint64_t vf3(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8df0) == 705, "");

struct class_1465b8df0;

void sub_1407a3970(uint32_t a1, void *a2);

#ifdef __cplusplus
}
#endif
