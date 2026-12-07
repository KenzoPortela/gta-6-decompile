#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140eca8d0.h"

#define FD_SLOTS_class_146531680 FD_SLOTS_class_146530160
struct class_146531680_vtbl { FD_SLOTS_class_146531680 } __attribute__((packed));
_Static_assert(sizeof(struct class_146531680_vtbl) == 168, "");
#define FD_FIELDS_class_146531680 FD_FIELDS_class_146530160 \
    uint8_t _pad_0x64[12]; \
    union { uint32_t f0x70_32; float f0x70_f32; }; \
    union { uint32_t f0x74_32; float f0x74_f32; }; \
    union { uint32_t f0x78_32; float f0x78_f32; }; \
    uint32_t f0x7c_32;
struct class_146531680 { union { struct class_146531680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146531680 
#ifdef __cplusplus
float vf2(struct s_140130150_34 *a2); float vf5(); float vf6(); struct class_146531680 * vf1(); struct class_14667b360 * vf4(); void * vf16(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146531680) == 128, "");

struct class_146531680;

extern const uint8_t g_146531680[];

struct class_146531680 *sub_14207eb90(void);

#ifdef __cplusplus
}
#endif
