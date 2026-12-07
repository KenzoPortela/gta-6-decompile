#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144c396c0.h"

#define FD_SLOTS_class_146703190 FD_SLOTS_class_1467178b0
struct class_146703190_vtbl { FD_SLOTS_class_146703190 } __attribute__((packed));
_Static_assert(sizeof(struct class_146703190_vtbl) == 392, "");
#define FD_FIELDS_class_146703190 FD_FIELDS_class_1467178b0
struct class_146703190 { union { struct class_146703190_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146703190 
#ifdef __cplusplus
struct class_146703190 * ctor(uint64_t a2); uint64_t vf42(uint64_t a2, uint32_t a3); void vf40(struct s_141a0e180_1 *a2, uint32_t a3); void vf5(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146703190) == 160, "");

struct class_146703190;

extern const uint8_t g_146703190[];

uint64_t sub_144c7a130(uint64_t a1);
struct class_146703190 *sub_144c7a160(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
