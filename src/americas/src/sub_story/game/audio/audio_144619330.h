#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1446192f0.h"

#define FD_SLOTS_class_146640610 FD_SLOTS_class_146640600
struct class_146640610_vtbl { FD_SLOTS_class_146640610 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640610_vtbl) == 16, "");
#define FD_FIELDS_class_146640610 FD_FIELDS_class_146640600 \
    uint8_t _pad_0x50[16];
struct class_146640610 { union { struct class_146640610_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640610 
#ifdef __cplusplus
struct class_146640610 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640610) == 96, "");

struct class_146640610;

struct class_146640610 *sub_144619330(void);

#ifdef __cplusplus
}
#endif
