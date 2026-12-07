#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_146479540 FD_SLOTS_class_14647c7f0 \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_146479540_vtbl { FD_SLOTS_class_146479540 } __attribute__((packed));
_Static_assert(sizeof(struct class_146479540_vtbl) == 88, "");
#define FD_FIELDS_class_146479540 FD_FIELDS_class_14647c7f0
struct class_146479540 { union { struct class_146479540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146479540 
#ifdef __cplusplus
struct class_146479540 * deleting_dtor(uint32_t a2); uint64_t vf9(struct s_14360f290_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146479540) == 16, "");

struct class_146479540;

extern const uint8_t g_146479540[];

struct class_146479540 *sub_14360f130(void);
void sub_14360f170(uint64_t a1, struct class_146479540 *a2);

#ifdef __cplusplus
}
#endif
