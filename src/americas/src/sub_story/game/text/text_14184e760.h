#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/weapons/weapons_14184e820.h"

#define FD_SLOTS_class_1465b9540 FD_SLOTS_class_1465be2d0 \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17;
struct class_1465b9540_vtbl { FD_SLOTS_class_1465b9540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9540_vtbl) == 144, "");
#define FD_SLOTS_class_146648000 FD_SLOTS_class_146647ba0
struct class_146648000_vtbl { FD_SLOTS_class_146648000 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648000_vtbl) == 32, "");
#define FD_FIELDS_class_1465b9540 FD_FIELDS_class_1465be2d0
struct class_1465b9540 { union { struct class_1465b9540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b9540 
#ifdef __cplusplus
struct class_1465b9540 * ctor(struct class_146647ba0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b9540) == 1640, "");
#define FD_FIELDS_class_146648000 FD_FIELDS_class_146647ba0 \
    uint8_t _pad_0x43[21]; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_146648000 { union { struct class_146648000_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648000 
#ifdef __cplusplus
struct class_1465b9540 * vf1(); struct class_146648000 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146648000) == 96, "");
#define s_14184e760_32 class_146628a10

struct class_1465b9540;
struct class_146648000;

extern const uint8_t g_146648a20[];


#ifdef __cplusplus
}
#endif
