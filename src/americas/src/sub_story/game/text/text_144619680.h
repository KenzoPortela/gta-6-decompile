#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1446195a0.h"

#define FD_SLOTS_class_1466405a0 FD_SLOTS_class_146640590
struct class_1466405a0_vtbl { FD_SLOTS_class_1466405a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466405a0_vtbl) == 16, "");
#define FD_FIELDS_class_1466405a0 FD_FIELDS_class_146640590 \
    uint64_t f0xa0_64; \
    uint32_t f0xa8_32; \
    uint8_t _pad_0xac[4];
struct class_1466405a0 { union { struct class_1466405a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466405a0 
#ifdef __cplusplus
struct class_1466405a0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466405a0) == 176, "");

struct class_1466405a0;

struct class_1466405a0 *sub_144619680(void);

#ifdef __cplusplus
}
#endif
