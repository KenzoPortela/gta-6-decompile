#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668fd50 FD_SLOTS_class_14671b360
struct class_14668fd50_vtbl { FD_SLOTS_class_14668fd50 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668fd50_vtbl) == 40, "");
#define FD_FIELDS_class_14668fd50 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[4]; \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[20]; \
    uint64_t f0x60_64; \
    uint32_t f0x68_32; \
    uint8_t _pad_0x6c[4]; \
    uint64_t f0x70_64;  \
    uint32_t f0x78_32; \
    uint8_t f0x7c_8; \
    uint8_t _pad_0x7d[3]; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[12];
struct class_14668fd50 { union { struct class_14668fd50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668fd50 
#ifdef __cplusplus
struct class_14668fd50 * ctor(); struct class_14668fd50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668fd50) == 144, "");

struct class_14668fd50;

extern const uint8_t g_14668fd50[];


#ifdef __cplusplus
}
#endif
