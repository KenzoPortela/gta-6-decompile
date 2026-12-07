#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_1409e44d0.h"
#define s_142316f60_0 s_14052fd40_0
#define s_142316f60_32 s_14052fd70_32

#define FD_SLOTS_class_1461ac910 FD_SLOTS_class_1461ad830
struct class_1461ac910_vtbl { FD_SLOTS_class_1461ac910 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac910_vtbl) == 96, "");
#define FD_FIELDS_class_1461ac910 FD_FIELDS_class_1461ad830
struct class_1461ac910 { union { struct class_1461ac910_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461ac910 
#ifdef __cplusplus
struct class_1461ac910 * ctor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461ac910) == 32, "");

struct class_1461ac910;
struct s_14052fd40_0;

extern const uint8_t g_1461ac910[];

void sub_142316f60(struct s_142316f60_0 *a1);

#ifdef __cplusplus
}
#endif
