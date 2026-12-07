#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409b2fc0.h"
#define s_1429eadb0_32 s_140001440_34
#define s_1429eadb0_33 s_1401aded0_32

#define FD_SLOTS_class_14630a120 FD_SLOTS_class_146309480
struct class_14630a120_vtbl { FD_SLOTS_class_14630a120 } __attribute__((packed));
_Static_assert(sizeof(struct class_14630a120_vtbl) == 96, "");
#define FD_FIELDS_class_14630a120 FD_FIELDS_class_146309480 \
    uint8_t _pad_0x20[24]; \
    uint32_t f0x38_32;
struct class_14630a120 { union { struct class_14630a120_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14630a120 
#ifdef __cplusplus
struct class_14630a120 * ctor(uint32_t a2, uint32_t a3); struct class_14630a120 * vf3(); void vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14630a120) == 60, "");
#define s_1429eadb0_34 class_146628a10

struct class_14630a120;

extern const uint8_t g_14630a120[];


#ifdef __cplusplus
}
#endif
