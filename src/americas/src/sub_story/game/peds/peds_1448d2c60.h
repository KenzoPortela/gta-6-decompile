#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_14668d810 FD_SLOTS_class_14671b360
struct class_14668d810_vtbl { FD_SLOTS_class_14668d810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668d810_vtbl) == 40, "");
#define FD_FIELDS_class_14668d810 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[1]; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint16_t f0x48_16; \
    uint8_t _pad_0x4a[6];
struct class_14668d810 { union { struct class_14668d810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668d810 
#ifdef __cplusplus
struct class_14668d810 * ctor(); struct class_14668d810 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668d810) == 80, "");

struct class_14668d810;

extern const uint8_t g_14668d810[];

struct class_14668d810 *sub_1448d2c60(void);
void sub_1448d2c90(uint64_t a1, struct class_14668d810 *a2);

#ifdef __cplusplus
}
#endif
