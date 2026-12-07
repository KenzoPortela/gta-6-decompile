#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1411d2ff0.h"

#define FD_SLOTS_class_1463aa8b0 FD_SLOTS_class_14639ca80
struct class_1463aa8b0_vtbl { FD_SLOTS_class_1463aa8b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa8b0_vtbl) == 48, "");
#define FD_FIELDS_class_1463aa8b0 FD_FIELDS_class_14639ca80
struct class_1463aa8b0 { union { struct class_1463aa8b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463aa8b0 
#ifdef __cplusplus
struct class_14639ccd0 * vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463aa8b0) == 24, "");

struct class_1463aa8b0;

extern const uint8_t g_1463aa8b0[];

struct class_1463aa8b0 *sub_142f18df0(void);
void sub_142f18e30(uint64_t a1, struct class_1463aa8b0 *a2);

#ifdef __cplusplus
}
#endif
