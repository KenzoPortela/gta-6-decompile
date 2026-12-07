#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_140a62200.h"

#define FD_SLOTS_class_146727630 FD_SLOTS_class_14633c410
struct class_146727630_vtbl { FD_SLOTS_class_146727630 } __attribute__((packed));
_Static_assert(sizeof(struct class_146727630_vtbl) == 224, "");
#define FD_FIELDS_class_146727630 FD_FIELDS_class_14633c410 \
    uint8_t _pad_0x4b[21]; \
    union { uint32_t f0x60_32; float f0x60_f32; }; \
    union { uint32_t f0x64_32; float f0x64_f32; }; \
    union { uint32_t f0x68_32; float f0x68_f32; }; \
    uint32_t f0x6c_32; \
    uint32_t f0x70_32; \
    uint32_t f0x74_32; \
    uint32_t f0x78_32; \
    uint8_t f0x7c_8;
struct class_146727630 { union { struct class_146727630_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146727630 
#ifdef __cplusplus
int8_t vf17(struct s_140001140_32 *a2); struct class_146727630 * ctor(); struct class_146727630 * deleting_dtor(uint32_t a2); void vf8(struct class_146696f80 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146727630) == 125, "");
struct s_142bdc040_0 {
    uint8_t _pad_0x0[24];
    uint64_t f0x18_64;
    uint16_t f0x20_16;
    uint8_t _pad_0x22[6];
    uint64_t f0x28_64;
    uint16_t f0x30_16;
    uint8_t _pad_0x32[6];
    uint64_t f0x38_64;
    uint16_t f0x40_16;
    uint8_t _pad_0x42[6];
    uint64_t f0x48_64;
    uint16_t f0x50_16;
    uint8_t _pad_0x52[6];
    uint64_t f0x58_64;
    uint16_t f0x60_16;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142bdc040_0) == 98, "");

struct class_146727630;
struct s_142bdc040_0;

int8_t sub_142bdc040(struct s_142bdc040_0 *a1, struct class_146727630 *a2);

#ifdef __cplusplus
}
#endif
