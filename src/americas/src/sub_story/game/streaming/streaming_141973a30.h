#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141442010.h"

#define FD_SLOTS_class_1461965c0 FD_SLOTS_class_146196140
struct class_1461965c0_vtbl { FD_SLOTS_class_1461965c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461965c0_vtbl) == 88, "");
#define FD_FIELDS_class_1461965c0 FD_FIELDS_class_146196140 \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1461965c0 { union { struct class_1461965c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461965c0 
#ifdef __cplusplus
struct class_1461965c0 * ctor(); struct class_1461965c0 * ctor_2(struct class_146318200 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461965c0) == 40, "");

struct class_1461965c0;

extern const uint8_t g_1461965c0[];

struct class_1461965c0 *sub_141973a30(void);

#ifdef __cplusplus
}
#endif
