#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/scene/scene_140070400.h"
#include "americas/src/sub_story/game/renderer/renderer_14015c7e0.h"

#define FD_SLOTS_class_146337d60 FD_SLOTS_class_1466503a0
struct class_146337d60_vtbl { FD_SLOTS_class_146337d60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146337d60_vtbl) == 1320, "");
#define FD_SLOTS_class_1463382b8 FD_SLOTS_class_146187b70
struct class_1463382b8_vtbl { FD_SLOTS_class_1463382b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463382b8_vtbl) == 16, "");
#define FD_FIELDS_class_146337d60 FD_FIELDS_class_1466503a0
struct class_146337d60 { union { struct class_146337d60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146337d60 
#ifdef __cplusplus
int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int8_t vf14(); struct class_146337d60 * ctor(); struct class_146337d60 * deleting_dtor(uint32_t a2); struct class_146337d60 * vf4(); uint64_t vf30(); uint64_t vf31(); void vf15();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146337d60) == 2974, "");
#define FD_FIELDS_class_1463382b8 FD_FIELDS_class_146187b70
struct class_1463382b8 { union { struct class_1463382b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463382b8 
#ifdef __cplusplus
void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463382b8) == 4232, "");
struct s_1400535b0_0 {
    uint8_t _pad_0x0[698];
    uint8_t f0x2ba_8;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1400535b0_0) == 699, "");

struct class_146337d60;
struct class_1463382b8;

void sub_1400535b0(struct class_146337d60 *a1);

#ifdef __cplusplus
}
#endif
