#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400948a0.h"
#include "americas/src/sub_story/game/scene/scene_14159d980.h"

#define FD_SLOTS_class_14639d100 FD_SLOTS_class_14639b640
struct class_14639d100_vtbl { FD_SLOTS_class_14639d100 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639d100_vtbl) == 48, "");
#define FD_SLOTS_class_14639d130 FD_SLOTS_class_14639b880
struct class_14639d130_vtbl { FD_SLOTS_class_14639d130 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639d130_vtbl) == 560, "");
#define FD_FIELDS_class_14639d100 FD_FIELDS_class_14639b640 \
    uint64_t f0x10_64;
struct class_14639d100 { union { struct class_14639d100_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639d100 
#ifdef __cplusplus
struct class_14639d100 * ctor(); struct class_14639d100 * ctor_2(struct class_14639d100 *a2); struct class_14639d100 * deleting_dtor(uint32_t a2); struct class_14639d100 * vf4(); struct class_14639d130 * vf1(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639d100) == 24, "");
#define FD_FIELDS_class_14639d130 FD_FIELDS_class_14639b880
struct class_14639d130 { union { struct class_14639d130_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639d130 
#ifdef __cplusplus
struct class_14639d130 * ctor(struct class_14639d100 *a2); struct class_14639d130 * deleting_dtor(uint32_t a2); struct class_14639d130 * vf45(); uint64_t vf6(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639d130) == 32, "");
#define s_142f15d10_1 class_14639d100
#define s_142f15d50_1 class_14639d100

struct class_14639d100;
struct class_14639d130;
struct class_14659e650;

extern const uint8_t g_14639d100[];
extern const uint8_t g_14639d130[];
extern uint64_t g_146a61718;

struct class_14639d100 *sub_142f15c00(void);
void sub_142f15c30(uint64_t a1, struct class_14639d100 *a2);
struct class_14659e650 *class_14639d100__vf5(void);
uint64_t class_14639d130__vf68(void);
uint64_t class_14639d130__vf69(void);

#ifdef __cplusplus
}
#endif
