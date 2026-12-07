#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461b0660 FD_SLOTS_class_1461a9ca0 \
    fn_t vf19;
struct class_1461b0660_vtbl { FD_SLOTS_class_1461b0660 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0660_vtbl) == 160, "");
#define FD_SLOTS_class_1461b0960 FD_SLOTS_class_1461b0660
struct class_1461b0960_vtbl { FD_SLOTS_class_1461b0960 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0960_vtbl) == 160, "");
#define FD_FIELDS_class_1461b0660 FD_FIELDS_class_1461a9ca0
struct class_1461b0660 { union { struct class_1461b0660_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0660 
#ifdef __cplusplus
struct class_1461b0660 * ctor(); uint64_t vf11(); uint64_t vf12(); uint64_t vf15(); void vf14();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0660) == 136, "");
#define FD_FIELDS_class_1461b0960 FD_FIELDS_class_1461b0660
struct class_1461b0960 { union { struct class_1461b0960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b0960 
#ifdef __cplusplus
void * vf5(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b0960) == 136, "");

struct class_1461b0960;

extern const uint8_t g_1461b0420[];
extern const uint8_t g_1461b0430[];
extern const uint8_t g_1461b0440[];
extern const uint8_t g_1461b0450[];
extern const uint8_t g_1461b0460[];
extern const uint8_t g_1461b0700[];
extern const uint8_t g_1461b0960[];

void sub_1422fa4d0(uint64_t a1, struct class_1461b0960 *a2);

#ifdef __cplusplus
}
#endif
