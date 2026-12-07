#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_144615b90.h"

#define FD_SLOTS_class_146641d08 FD_SLOTS_class_146641ce8
struct class_146641d08_vtbl { FD_SLOTS_class_146641d08 } __attribute__((packed));
_Static_assert(sizeof(struct class_146641d08_vtbl) == 16, "");
#define FD_FIELDS_class_146641d08 FD_FIELDS_class_146641ce8 \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7];
struct class_146641d08 { union { struct class_146641d08_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146641d08 
#ifdef __cplusplus
struct class_146641d08 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146641d08) == 80, "");

struct class_146641d08;

struct class_146641d08 *sub_1446163a0(void);

#ifdef __cplusplus
}
#endif
