#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668f8a0 FD_SLOTS_class_14671b360
struct class_14668f8a0_vtbl { FD_SLOTS_class_14668f8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668f8a0_vtbl) == 40, "");
#define FD_FIELDS_class_14668f8a0 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint8_t f0x3c_8; \
    uint8_t _pad_0x3d[3]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[4]; \
    uint32_t f0x50_32; \
    uint8_t _pad_0x54[28]; \
    uint32_t f0x70_32; \
    uint8_t _pad_0x74[12];
struct class_14668f8a0 { union { struct class_14668f8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668f8a0 
#ifdef __cplusplus
struct class_14668f8a0 * ctor(); struct class_14668f8a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668f8a0) == 128, "");

struct class_14668f8a0;

struct class_14668f8a0 *sub_1448ca530(void);

#ifdef __cplusplus
}
#endif
