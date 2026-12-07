#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144619240.h"

#define FD_SLOTS_class_146640648 FD_SLOTS_class_146640638
struct class_146640648_vtbl { FD_SLOTS_class_146640648 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640648_vtbl) == 16, "");
#define FD_FIELDS_class_146640648 FD_FIELDS_class_146640638 \
    uint8_t _pad_0x38[48]; \
    uint64_t f0x68_64;
struct class_146640648 { union { struct class_146640648_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640648 
#ifdef __cplusplus
struct class_146640648 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640648) == 112, "");

struct class_146640648;

struct class_146640648 *sub_1446191c0(void);

#ifdef __cplusplus
}
#endif
