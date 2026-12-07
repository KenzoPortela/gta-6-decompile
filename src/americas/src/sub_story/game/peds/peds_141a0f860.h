#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1405e6330.h"

#define FD_SLOTS_class_1463a26e0 FD_SLOTS_class_1463a25f0
struct class_1463a26e0_vtbl { FD_SLOTS_class_1463a26e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a26e0_vtbl) == 232, "");
#define FD_FIELDS_class_1463a26e0 FD_FIELDS_class_1463a25f0 \
    uint64_t f0x48_64;
struct class_1463a26e0 { union { struct class_1463a26e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a26e0 
#ifdef __cplusplus
struct class_1463a26e0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a26e0) == 80, "");

struct class_1463a26e0;

extern const uint8_t g_1463a26e0[];

struct class_1463a26e0 *sub_141a0f860(void);

#ifdef __cplusplus
}
#endif
