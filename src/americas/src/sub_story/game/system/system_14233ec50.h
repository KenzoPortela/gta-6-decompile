#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b64c0 FD_SLOTS_class_1461a9ca0
struct class_1461b64c0_vtbl { FD_SLOTS_class_1461b64c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b64c0_vtbl) == 152, "");
#define FD_FIELDS_class_1461b64c0 FD_FIELDS_class_1461a9ca0
struct class_1461b64c0 { union { struct class_1461b64c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b64c0 
#ifdef __cplusplus
struct class_1461b64c0 * ctor(); uint64_t vf15(); uint64_t vf7(); uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b64c0) == 136, "");

struct class_1461b64c0;

extern const uint8_t g_1461b64c0[];

struct class_1461b64c0 *sub_14233ec50(void);
void sub_14233ec80(uint64_t a1, struct class_1461b64c0 *a2);

#ifdef __cplusplus
}
#endif
