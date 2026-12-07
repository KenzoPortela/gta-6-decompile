#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_146479480 FD_SLOTS_class_14647c7f0 \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146479480_vtbl { FD_SLOTS_class_146479480 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479480_vtbl) == 88, "");
#define FD_FIELDS_class_146479480 FD_FIELDS_class_14647c7f0
struct class_146479480 { union { struct class_146479480_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479480 
#ifdef __cplusplus
uint64_t vf9(struct s_14360f560_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146479480) == 16, "");

struct class_146479480;

extern const uint8_t g_146479480[];

struct class_146479480 *sub_14360f4e0(void);

#ifdef __cplusplus
}
#endif
