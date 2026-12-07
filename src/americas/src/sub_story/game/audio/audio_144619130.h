#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_144619240.h"

#define FD_SLOTS_class_146640658 FD_SLOTS_class_146640638
struct class_146640658_vtbl { FD_SLOTS_class_146640658 } __attribute__((packed));
_Static_assert(sizeof(struct class_146640658_vtbl) == 16, "");
#define FD_SLOTS_class_146648b10 FD_SLOTS_class_146640658
struct class_146648b10_vtbl { FD_SLOTS_class_146648b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648b10_vtbl) == 16, "");
#define FD_FIELDS_class_146640658 FD_FIELDS_class_146640638 \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_146640658 { union { struct class_146640658_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146640658 
#ifdef __cplusplus
struct class_146640658 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146640658) == 64, "");
#define FD_FIELDS_class_146648b10 FD_FIELDS_class_146640658
struct class_146648b10 { union { struct class_146648b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146648b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146648b10) == 64, "");

struct class_146648b10;

extern const uint8_t g_146648b10[];

struct class_146648b10 *sub_144619130(void);

#ifdef __cplusplus
}
#endif
