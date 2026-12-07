#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/physics/physics_140066af0.h"

#define FD_SLOTS_class_1464794e0 FD_SLOTS_class_14647c7f0 \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1464794e0_vtbl { FD_SLOTS_class_1464794e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464794e0_vtbl) == 88, "");
#define FD_FIELDS_class_1464794e0 FD_FIELDS_class_14647c7f0
struct class_1464794e0 { union { struct class_1464794e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464794e0 
#ifdef __cplusplus
uint64_t vf9(struct s_14360f430_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464794e0) == 16, "");

struct class_1464794e0;

extern const uint8_t g_1464794e0[];

struct class_1464794e0 *sub_14360f3b0(void);

#ifdef __cplusplus
}
#endif
