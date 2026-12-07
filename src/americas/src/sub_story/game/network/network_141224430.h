#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/control/control_14044e7b0.h"

#define FD_SLOTS_class_146732690 FD_SLOTS_class_14663e320 \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27;
struct class_146732690_vtbl { FD_SLOTS_class_146732690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146732690_vtbl) == 224, "");
#define FD_SLOTS_class_1467499f0 FD_SLOTS_class_146732690
struct class_1467499f0_vtbl { FD_SLOTS_class_1467499f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1467499f0_vtbl) == 224, "");
#define FD_FIELDS_class_146732690 FD_FIELDS_class_14663e320
struct class_146732690 { union { struct class_146732690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146732690 
#ifdef __cplusplus
struct class_146732690 * ctor_2(struct class_14663e220 *a2); struct class_146732690 * vf2(uint32_t a2); uint64_t vf12(struct s_14041fc70_0 *a2, uint64_t a3, uint64_t a4, uint8_t a5); uint64_t vf27(); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146732690) == 184, "");
#define FD_FIELDS_class_1467499f0 FD_FIELDS_class_146732690
struct class_1467499f0 { union { struct class_1467499f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1467499f0 
#ifdef __cplusplus
uint64_t vf9(void *a2, struct s_140057970_32 *a3, uint64_t a4, uint64_t a5); uint64_t vf9(void *a2, struct s_140057970_32 *a3, uint64_t a4, uint64_t a5, uint64_t x1);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1467499f0) == 184, "");

struct class_1467499f0;

extern const uint8_t g_1467499f0[];

struct class_1467499f0 *sub_141224430(struct class_1467499f0 *a1, uint32_t a2);

#ifdef __cplusplus
}
#endif
