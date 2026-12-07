#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14461a0a0.h"

#define FD_SLOTS_class_146640530 FD_SLOTS_class_146640178
struct class_146640530_vtbl { FD_SLOTS_class_146640530 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640530_vtbl) == 16, "");
#define FD_FIELDS_class_146640530 FD_FIELDS_class_146640178 \
    uint64_t f0x340_64; \
    uint8_t f0x348_8; \
    uint8_t _pad_0x349[7];
struct class_146640530 { union { struct class_146640530_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640530 
#ifdef __cplusplus
struct class_146640530 * ctor(); struct class_146640530 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640530) == 848, "");

struct class_146640530;

struct class_146640530 *sub_144619b30(void);

#ifdef __cplusplus
}
#endif
