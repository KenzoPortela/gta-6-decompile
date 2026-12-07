#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_146326e60 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146326e60_vtbl { FD_SLOTS_class_146326e60 } __attribute__((packed));
_Static_assert(sizeof(struct class_146326e60_vtbl) == 56, "");
#define FD_FIELDS_class_146326e60 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3];
struct class_146326e60 { union { struct class_146326e60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146326e60 
#ifdef __cplusplus
int8_t vf6(); struct class_146326e60 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146326e60) == 24, "");

struct class_146326e60;

extern const uint8_t g_146326e60[];

struct class_146326e60 *sub_142acdba0(void);
void sub_142acdbd0(uint64_t a1, struct class_146326e60 *a2);

#ifdef __cplusplus
}
#endif
