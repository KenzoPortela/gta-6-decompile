#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b54d0 FD_SLOTS_class_1461a9ca0
struct class_1461b54d0_vtbl { FD_SLOTS_class_1461b54d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b54d0_vtbl) == 152, "");
#define FD_SLOTS_class_1461bb870 FD_SLOTS_class_1461b54d0
struct class_1461bb870_vtbl { FD_SLOTS_class_1461bb870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb870_vtbl) == 152, "");
#define FD_SLOTS_class_1461b5570 FD_SLOTS_class_1461bb870
struct class_1461b5570_vtbl { FD_SLOTS_class_1461b5570 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5570_vtbl) == 152, "");
#define FD_FIELDS_class_1461b54d0 FD_FIELDS_class_1461a9ca0
struct class_1461b54d0 { union { struct class_1461b54d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b54d0 
#ifdef __cplusplus
struct class_1461b54d0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b54d0) == 136, "");
#define FD_FIELDS_class_1461bb870 FD_FIELDS_class_1461b54d0
struct class_1461bb870 { union { struct class_1461bb870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bb870 
#ifdef __cplusplus
struct class_1461bb870 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bb870) == 136, "");
#define FD_FIELDS_class_1461b5570 FD_FIELDS_class_1461bb870
struct class_1461b5570 { union { struct class_1461b5570_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b5570 
#ifdef __cplusplus
struct class_1461b5570 * ctor(); struct class_1461b5570 * deleting_dtor(uint32_t a2); uint64_t vf16(void *a2); uint64_t vf8(struct class_1463178b0 *a2); void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b5570) == 136, "");

struct class_1461b5570;

extern const uint8_t g_1461b5570[];
extern const uint8_t g_1461b5608[];
extern const uint8_t g_1461b5618[];
extern const uint8_t g_1461b5628[];
extern const uint8_t g_1461b5638[];
extern const uint8_t g_1461b5648[];

struct class_1461b5570 *sub_142341ca0(void);
void sub_142341cd0(uint64_t a1, struct class_1461b5570 *a2);

#ifdef __cplusplus
}
#endif
