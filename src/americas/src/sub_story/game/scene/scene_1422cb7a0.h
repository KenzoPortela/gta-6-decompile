#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_1422bbae0.h"

#define FD_SLOTS_class_14619d780 FD_SLOTS_class_14630d900
struct class_14619d780_vtbl { FD_SLOTS_class_14619d780 } __attribute__((packed));
_Static_assert(sizeof(struct class_14619d780_vtbl) == 200, "");
#define FD_FIELDS_class_14619d780 FD_FIELDS_class_14630d900 \
    uint64_t f0x28_64;
struct class_14619d780 { union { struct class_14619d780_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14619d780 
#ifdef __cplusplus
struct class_14619d780 * ctor(uint64_t a2); struct class_14619d780 * deleting_dtor(uint32_t a2); void vf4(struct s_1422cb850_1 *a2); void vf5(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14619d780) == 48, "");

struct class_14619d780;

extern const uint8_t g_14619d780[];

struct class_14619d780 *sub_1422cb7a0(void);

#ifdef __cplusplus
}
#endif
