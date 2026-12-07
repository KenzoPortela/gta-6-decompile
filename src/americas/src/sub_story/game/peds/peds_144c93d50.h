#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140486630.h"

#define FD_SLOTS_class_14670c370 FD_SLOTS_class_1463cd890
struct class_14670c370_vtbl { FD_SLOTS_class_14670c370 } __attribute__((packed));
_Static_assert(sizeof(struct class_14670c370_vtbl) == 392, "");
#define FD_FIELDS_class_14670c370 FD_FIELDS_class_1463cd890
struct class_14670c370 { union { struct class_14670c370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14670c370 
#ifdef __cplusplus
uint64_t vf40(struct s_14000b810_32 *a2); uint64_t vf44(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14670c370) == 152, "");

struct class_14670c370;

extern const uint8_t g_14670c370[];

struct class_14670c370 *sub_144c93d50(uint64_t a1);
struct class_14670c370 *sub_144c93d90(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
