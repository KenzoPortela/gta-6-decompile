#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14461a360.h"

#define FD_SLOTS_class_146640058 FD_SLOTS_class_146640038
struct class_146640058_vtbl { FD_SLOTS_class_146640058 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640058_vtbl) == 16, "");
#define FD_FIELDS_class_146640058 FD_FIELDS_class_146640038 \
    uint32_t f0x60_32; \
    uint8_t f0x64_8; \
    uint8_t _pad_0x65[3];
struct class_146640058 { union { struct class_146640058_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640058 
#ifdef __cplusplus
struct class_146640058 * ctor(); struct class_146640058 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640058) == 104, "");

struct class_146640058;

struct class_146640058 *sub_14461a330(void);

#ifdef __cplusplus
}
#endif
