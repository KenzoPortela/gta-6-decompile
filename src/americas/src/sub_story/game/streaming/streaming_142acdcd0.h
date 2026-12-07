#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_140878980.h"

#define FD_SLOTS_class_146326de0 FD_SLOTS_class_146326cf0 \
    fn_t vf6;
struct class_146326de0_vtbl { FD_SLOTS_class_146326de0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146326de0_vtbl) == 56, "");
#define FD_FIELDS_class_146326de0 FD_FIELDS_class_146326cf0 \
    uint8_t _pad_0xc[20]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[12];
struct class_146326de0 { union { struct class_146326de0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146326de0 
#ifdef __cplusplus
struct class_146326de0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146326de0) == 48, "");

struct class_146326de0;

extern const uint8_t g_146326de0[];

struct class_146326de0 *sub_142acdcd0(void);
void sub_142acdd00(uint64_t a1, struct class_146326de0 *a2);

#ifdef __cplusplus
}
#endif
