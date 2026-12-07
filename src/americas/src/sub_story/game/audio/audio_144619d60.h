#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_14461a300.h"

#define FD_SLOTS_class_146640498 FD_SLOTS_class_146640068
struct class_146640498_vtbl { FD_SLOTS_class_146640498 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640498_vtbl) == 16, "");
#define FD_FIELDS_class_146640498 FD_FIELDS_class_146640068 \
    uint8_t _pad_0x260[112]; \
    uint8_t f0x2d0_8; \
    uint8_t _pad_0x2d1[3]; \
    uint32_t f0x2d4_32; \
    uint8_t _pad_0x2d8[8];
struct class_146640498 { union { struct class_146640498_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640498 
#ifdef __cplusplus
struct class_146640498 * ctor(); struct class_146640498 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640498) == 736, "");

struct class_146640498;

struct class_146640498 *sub_144619d60(void);

#ifdef __cplusplus
}
#endif
