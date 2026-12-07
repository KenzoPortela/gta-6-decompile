#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1406352c0.h"

#define FD_SLOTS_class_14652b778 FD_SLOTS_class_14652a428
struct class_14652b778_vtbl { FD_SLOTS_class_14652b778 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652b778_vtbl) == 16, "");
#define FD_FIELDS_class_14652b778 FD_FIELDS_class_14652a428 \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64;
struct class_14652b778 { union { struct class_14652b778_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14652b778 } __attribute__((packed));
_Static_assert(sizeof(struct class_14652b778) == 64, "");

struct class_14652b778;

extern const uint8_t g_14652b778[];

void sub_142078270(uint64_t a1, struct class_14652b778 *a2);

#ifdef __cplusplus
}
#endif
