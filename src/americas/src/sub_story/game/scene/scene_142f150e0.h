#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a85c0.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"

#define FD_SLOTS_class_14639da70 FD_SLOTS_class_14639b610
struct class_14639da70_vtbl { FD_SLOTS_class_14639da70 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639da70_vtbl) == 48, "");
#define FD_SLOTS_class_14639daa0 FD_SLOTS_class_14639b670
struct class_14639daa0_vtbl { FD_SLOTS_class_14639daa0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639daa0_vtbl) == 528, "");
#define FD_FIELDS_class_14639da70 FD_FIELDS_class_14639b610 \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14639da70 { union { struct class_14639da70_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639da70 
#ifdef __cplusplus
struct class_14639da70 * ctor(); struct class_14639da70 * ctor_2(void *a2); struct class_14639da70 * vf4(); struct class_14639daa0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639da70) == 24, "");
#define FD_FIELDS_class_14639daa0 FD_FIELDS_class_14639b670 \
    uint8_t f0x10_8; \
    uint8_t f0x11_8; \
    uint8_t _pad_0x12[6];
struct class_14639daa0 { union { struct class_14639daa0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639daa0 
#ifdef __cplusplus
int32_t vf6(); struct class_14639daa0 * ctor(struct class_14639da70 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639daa0) == 24, "");
#define s_142f151d0_1 class_14639da70

struct class_14639da70;
struct class_14639daa0;
struct class_14659e650;

extern const uint8_t g_14639da70[];
extern const uint8_t g_14639daa0[];
extern uint64_t g_146a619f8;

struct class_14639da70 *sub_142f150e0(void);
void sub_142f15110(uint64_t a1, struct class_14639da70 *a2);
struct class_14659e650 *class_14639da70__vf5(void);

#ifdef __cplusplus
}
#endif
