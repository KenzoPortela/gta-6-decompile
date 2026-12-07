#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b34d0 FD_SLOTS_class_1461a9ca0
struct class_1461b34d0_vtbl { FD_SLOTS_class_1461b34d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b34d0_vtbl) == 152, "");
#define FD_SLOTS_class_1461b3a60 FD_SLOTS_class_1461b34d0
struct class_1461b3a60_vtbl { FD_SLOTS_class_1461b3a60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3a60_vtbl) == 152, "");
#define FD_FIELDS_class_1461b34d0 FD_FIELDS_class_1461a9ca0
struct class_1461b34d0 { union { struct class_1461b34d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b34d0 
#ifdef __cplusplus
struct class_1461b34d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b34d0) == 136, "");
#define FD_FIELDS_class_1461b3a60 FD_FIELDS_class_1461b34d0
struct class_1461b3a60 { union { struct class_1461b3a60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b3a60 
#ifdef __cplusplus
struct class_1461b3a60 * ctor(); uint64_t vf8(struct class_1463178b0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3a60) == 136, "");

struct class_1461b3a60;

extern const uint8_t g_1461b3a60[];

struct class_1461b3a60 *sub_14234f5e0(void);
void sub_14234f610(uint64_t a1, struct class_1461b3a60 *a2);

#ifdef __cplusplus
}
#endif
