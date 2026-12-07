#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b6b10 FD_SLOTS_class_1461a9ca0
struct class_1461b6b10_vtbl { FD_SLOTS_class_1461b6b10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6b10_vtbl) == 152, "");
#define FD_FIELDS_class_1461b6b10 FD_FIELDS_class_1461a9ca0
struct class_1461b6b10 { union { struct class_1461b6b10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b6b10 
#ifdef __cplusplus
struct class_1461b6b10 * ctor(); uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b6b10) == 136, "");

struct class_1461b6b10;

extern const uint8_t g_1461b6b10[];

struct class_1461b6b10 *sub_14233d780(void);
void sub_14233d7b0(uint64_t a1, struct class_1461b6b10 *a2);

#ifdef __cplusplus
}
#endif
