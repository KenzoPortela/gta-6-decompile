#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144c37bd0.h"

#define FD_SLOTS_class_146709230 FD_SLOTS_class_14670a060
struct class_146709230_vtbl { FD_SLOTS_class_146709230 } __attribute__((packed));
_Static_assert(sizeof(struct class_146709230_vtbl) == 392, "");
#define FD_FIELDS_class_146709230 FD_FIELDS_class_14670a060
struct class_146709230 { union { struct class_146709230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146709230 
#ifdef __cplusplus
struct class_146709230 * ctor(uint64_t a2); void vf40(uint64_t a2, uint32_t a3); void vf42(uint64_t a2, uint32_t a3); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146709230) == 160, "");

struct class_146709230;

extern const uint8_t g_146709230[];

uint64_t sub_144c3e580(uint64_t a1);
struct class_146709230 *sub_144c3e5b0(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
