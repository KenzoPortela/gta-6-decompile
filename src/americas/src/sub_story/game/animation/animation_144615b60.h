#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146641da8 FD_SLOTS_class_146641ce8
struct class_146641da8_vtbl { FD_SLOTS_class_146641da8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641da8_vtbl) == 16, "");
#define FD_FIELDS_class_146641da8 FD_FIELDS_class_146641ce8 \
    uint8_t _pad_0x48[16];
struct class_146641da8 { union { struct class_146641da8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641da8 
#ifdef __cplusplus
struct class_146641da8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641da8) == 88, "");

struct class_146641da8;

struct class_146641da8 *sub_144615b60(void);

#ifdef __cplusplus
}
#endif
