#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140008d70.h"

#define FD_SLOTS_class_14655e520 FD_SLOTS_class_146209118
struct class_14655e520_vtbl { FD_SLOTS_class_14655e520 } __attribute__((packed));
_Static_assert(sizeof(struct class_14655e520_vtbl) == 8, "");
#define FD_FIELDS_class_14655e520 FD_FIELDS_class_146209118
struct class_14655e520 { union { struct class_14655e520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14655e520 
#ifdef __cplusplus
struct class_14655e520 * ctor(struct class_14655e520 *a2); struct class_14655e520 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14655e520) == 408, "");
#define s_141d2d910_0 class_14655e520

struct class_14655e520;

struct class_14655e520 *sub_141d2d910(struct class_14655e520 *a1);

#ifdef __cplusplus
}
#endif
