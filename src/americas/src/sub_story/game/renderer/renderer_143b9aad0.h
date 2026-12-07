#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vehicles/vehicles_143b99c70.h"

#define FD_SLOTS_class_146534a70 FD_SLOTS_class_146530ad0
struct class_146534a70_vtbl { FD_SLOTS_class_146534a70 } __attribute__((packed));
_Static_assert(sizeof(struct class_146534a70_vtbl) == 56, "");
#define FD_FIELDS_class_146534a70 FD_FIELDS_class_146530ad0 \
    uint8_t _pad_0x20[8]; \
    union { uint32_t f0x28_32; float f0x28_f32; }; \
    union { uint32_t f0x2c_32; float f0x2c_f32; }; \
    union { uint32_t f0x30_32; float f0x30_f32; }; \
    union { uint32_t f0x34_32; float f0x34_f32; }; \
    union { uint32_t f0x38_32; float f0x38_f32; }; \
    uint8_t _pad_0x3c[4];
struct class_146534a70 { union { struct class_146534a70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146534a70 
#ifdef __cplusplus
struct s_143b9ab80_16 * vf5(struct s_140093430_1 *a2, struct s_143b9ab80_2 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146534a70) == 64, "");

struct class_146534a70;

extern const uint8_t g_146534a70[];

struct class_146534a70 *sub_143b9aad0(void);
void sub_143b9ab00(uint64_t a1, struct class_146534a70 *a2);

#ifdef __cplusplus
}
#endif
