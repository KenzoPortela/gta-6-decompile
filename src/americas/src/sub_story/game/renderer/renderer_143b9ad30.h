#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_146534a30 FD_SLOTS_class_146530ad0
struct class_146534a30_vtbl { FD_SLOTS_class_146534a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534a30_vtbl) == 56, "");
#define FD_FIELDS_class_146534a30 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8]; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    uint8_t f0x3c_8; \
    uint8_t _pad_0x3d[3];
struct class_146534a30 { union { struct class_146534a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534a30 
#ifdef __cplusplus
void vf5(struct s_143b9ad80_1 *a2, struct s_143b9ad80_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534a30) == 64, "");

struct class_146534a30;

extern const uint8_t g_146534a30[];

void sub_143b9ad30(uint64_t a1, struct class_146534a30 *a2);

#ifdef __cplusplus
}
#endif
