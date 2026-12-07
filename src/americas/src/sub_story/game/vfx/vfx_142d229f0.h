#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_142d1e150.h"
#define s_142d229f0_32 s_14012d160_32

#define FD_SLOTS_class_146371380 FD_SLOTS_class_1463711e0
struct class_146371380_vtbl { FD_SLOTS_class_146371380 } __attribute__((packed));
_Static_assert(sizeof(struct class_146371380_vtbl) == 24, "");
#define FD_FIELDS_class_146371380 FD_FIELDS_class_1463711e0 \
    uint8_t _pad_0x3a4[28]; \
    uint32_t f0x3c0_32; \
    uint8_t _pad_0x3c4[20]; \
    uint32_t f0x3d8_32; \
    uint8_t _pad_0x3dc[20]; \
    uint8_t f0x3f0_8; \
    uint8_t _pad_0x3f1[15];
struct class_146371380 { union { struct class_146371380_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146371380 
#ifdef __cplusplus
struct class_14636eaa0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146371380) == 1024, "");

struct class_14636eaa0;
struct class_146371380;

extern const uint8_t g_146371380[];


#ifdef __cplusplus
}
#endif
