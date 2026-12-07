#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/audio/audio_142341ca0.h"

#define FD_SLOTS_class_1461b6210 FD_SLOTS_class_1461b54d0
struct class_1461b6210_vtbl { FD_SLOTS_class_1461b6210 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6210_vtbl) == 152, "");
#define FD_FIELDS_class_1461b6210 FD_FIELDS_class_1461b54d0
struct class_1461b6210 { union { struct class_1461b6210_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b6210 
#ifdef __cplusplus
struct class_1461b6210 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6210) == 136, "");

struct class_1461b6210;

extern const uint8_t g_1461b6210[];

struct class_1461b6210 *sub_14233f410(void);
void sub_14233f440(uint64_t a1, struct class_1461b6210 *a2);

#ifdef __cplusplus
}
#endif
