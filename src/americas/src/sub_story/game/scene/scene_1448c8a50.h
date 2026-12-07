#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_1416ac830.h"

#define FD_SLOTS_class_146690260 FD_SLOTS_class_14671b360
struct class_146690260_vtbl { FD_SLOTS_class_146690260 } __attribute__((packed));
_Static_assert(sizeof(struct class_146690260_vtbl) == 40, "");
#define FD_FIELDS_class_146690260 FD_FIELDS_class_14671b360 \
    uint8_t _pad_0x3b[5]; \
    uint64_t f0x40_64;  \
    uint32_t f0x48_32; \
    uint8_t _pad_0x4c[52];
struct class_146690260 { union { struct class_146690260_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146690260 
#ifdef __cplusplus
struct class_146690260 * ctor(); struct class_146690260 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146690260) == 128, "");

struct class_146690260;

extern const uint8_t g_146690260[];

struct class_146690260 *sub_1448c8a50(void);
void sub_1448c8a80(uint64_t a1, struct class_146690260 *a2);

#ifdef __cplusplus
}
#endif
