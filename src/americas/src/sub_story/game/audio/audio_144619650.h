#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1446195a0.h"

#define FD_SLOTS_class_1466405b0 FD_SLOTS_class_146640590
struct class_1466405b0_vtbl { FD_SLOTS_class_1466405b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466405b0_vtbl) == 16, "");
#define FD_FIELDS_class_1466405b0 FD_FIELDS_class_146640590 \
    uint64_t f0xa0_64;
struct class_1466405b0 { union { struct class_1466405b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466405b0 
#ifdef __cplusplus
struct class_1466405b0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466405b0) == 168, "");

struct class_1466405b0;

struct class_1466405b0 *sub_144619650(void);

#ifdef __cplusplus
}
#endif
