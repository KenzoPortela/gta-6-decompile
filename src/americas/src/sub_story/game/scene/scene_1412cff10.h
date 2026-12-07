#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"
#include "americas/src/sub_story/game/scene/scene_14159d9e0.h"

#define FD_SLOTS_class_14639af80 FD_SLOTS_class_14639b610
struct class_14639af80_vtbl { FD_SLOTS_class_14639af80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639af80_vtbl) == 48, "");
#define FD_SLOTS_class_14639d810 FD_SLOTS_class_14639b640
struct class_14639d810_vtbl { FD_SLOTS_class_14639d810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639d810_vtbl) == 48, "");
#define FD_SLOTS_class_14639d840 FD_SLOTS_class_14639b880
struct class_14639d840_vtbl { FD_SLOTS_class_14639d840 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639d840_vtbl) == 560, "");
#define FD_FIELDS_class_14639af80 FD_FIELDS_class_14639b610 \
    uint16_t f0x10_16; \
    uint8_t f0x12_8; \
    uint8_t _pad_0x13[5];
struct class_14639af80 { union { struct class_14639af80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639af80 
#ifdef __cplusplus
struct class_14639af80 * ctor(); struct class_14639af80 * vf4(); struct class_14639afb0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639af80) == 24, "");
#define FD_FIELDS_class_14639d810 FD_FIELDS_class_14639b640 \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14639d810 { union { struct class_14639d810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639d810 
#ifdef __cplusplus
struct class_14639d810 * ctor(); struct class_14639d810 * ctor_2(struct class_14639d810 *a2); struct class_14639d810 * deleting_dtor(uint32_t a2); struct class_14639d810 * vf4(); struct class_14639d840 * vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639d810) == 32, "");
#define FD_FIELDS_class_14639d840 FD_FIELDS_class_14639b880
struct class_14639d840 { union { struct class_14639d840_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639d840 
#ifdef __cplusplus
struct class_14639d840 * ctor(struct class_14639d810 *a2); struct class_14639d840 * deleting_dtor(uint32_t a2); struct class_14639d840 * vf45(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639d840) == 32, "");
#define s_1412cff70_1 class_14639af80
#define s_1412cfff0_0 class_14639afb0
#define s_1412d0000_1 class_14639d810

struct class_14639af80;
struct class_14639afb0;
struct class_14639d810;
struct class_14639d840;

extern const uint8_t g_14639afb0[];
extern const uint8_t g_14639d840[];
extern uint8_t g_147efcca8;


#ifdef __cplusplus
}
#endif
