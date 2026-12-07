#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1404719e0.h"

#define FD_SLOTS_class_146648080 FD_SLOTS_class_146647b40
struct class_146648080_vtbl { FD_SLOTS_class_146648080 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648080_vtbl) == 32, "");
#define FD_FIELDS_class_146648080 FD_FIELDS_class_146647b40 \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    union { uint32_t f0x20_32; float f0x20_f32; }; \
    uint8_t _pad_0x24[4];
struct class_146648080 { union { struct class_146648080_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648080 
#ifdef __cplusplus
struct class_1465bb3d0 * vf1(); struct class_146648080 * ctor(); struct class_146648080 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648080) == 40, "");

struct class_1465bffb0;
struct class_146648080;

extern const uint8_t g_1465bffb0[];


#ifdef __cplusplus
}
#endif
