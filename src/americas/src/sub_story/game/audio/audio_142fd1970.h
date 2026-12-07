#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_141347af0.h"

#define FD_SLOTS_class_1463b67a0 FD_SLOTS_class_1463b09b0
struct class_1463b67a0_vtbl { FD_SLOTS_class_1463b67a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463b67a0_vtbl) == 56, "");
#define FD_FIELDS_class_1463b67a0 FD_FIELDS_class_1463b09b0
struct class_1463b67a0 { union { struct class_1463b67a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463b67a0 
#ifdef __cplusplus
void * vf6(void *a2, void *a3, struct class_1463b5c60 *a4, uint32_t a5, uint8_t a6, uint64_t a7);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463b67a0) == 96, "");

struct class_1463b67a0;

extern const uint8_t g_1463b67a0[];

void sub_142fd1970(uint64_t a1, struct class_1463b67a0 *a2);

#ifdef __cplusplus
}
#endif
