#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1400773e0.h"

#define FD_SLOTS_class_146509be0 FD_SLOTS_class_1466c7160 \
    fn_t vf1; \
    fn_t vf2;
struct class_146509be0_vtbl { FD_SLOTS_class_146509be0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146509be0_vtbl) == 24, "");
#define FD_FIELDS_class_146509be0 FD_FIELDS_class_1466c7160
struct class_146509be0 { union { struct class_146509be0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146509be0 
#ifdef __cplusplus
struct class_146509be0 * ctor(); struct class_146509be0 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146509be0) == 1640, "");

struct class_146509be0;

struct class_146509be0 *sub_143780dd0(void);

#ifdef __cplusplus
}
#endif
