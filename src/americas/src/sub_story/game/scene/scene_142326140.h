#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461baa60 FD_SLOTS_class_1461a9ca0
struct class_1461baa60_vtbl { FD_SLOTS_class_1461baa60 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461baa60_vtbl) == 152, "");
#define FD_SLOTS_class_1461bf5e0 FD_SLOTS_class_1461baa60
struct class_1461bf5e0_vtbl { FD_SLOTS_class_1461bf5e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf5e0_vtbl) == 152, "");
#define FD_FIELDS_class_1461baa60 FD_FIELDS_class_1461a9ca0
struct class_1461baa60 { union { struct class_1461baa60_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461baa60 
#ifdef __cplusplus
struct class_1461baa60 * ctor(); struct class_1461baa60 * deleting_dtor(uint32_t a2); uint64_t dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461baa60) == 136, "");
#define FD_FIELDS_class_1461bf5e0 FD_FIELDS_class_1461baa60
struct class_1461bf5e0 { union { struct class_1461bf5e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bf5e0 
#ifdef __cplusplus
struct class_1461bf5e0 * ctor(); struct class_1461bf5e0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bf5e0) == 136, "");

struct class_1461bf5e0;

extern const uint8_t g_1461bf5e0[];

uint64_t sub_142326140(uint64_t a1, struct class_1461bf5e0 *a2);

#ifdef __cplusplus
}
#endif
