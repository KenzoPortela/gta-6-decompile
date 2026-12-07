#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14381aeb0.h"

#define FD_SLOTS_class_146511fe0 FD_SLOTS_class_146511e90
struct class_146511fe0_vtbl { FD_SLOTS_class_146511fe0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146511fe0_vtbl) == 40, "");
#define FD_FIELDS_class_146511fe0 FD_FIELDS_class_146511e90 \
    uint8_t _pad_0x10[8];
struct class_146511fe0 { union { struct class_146511fe0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146511fe0 
#ifdef __cplusplus
struct class_146511fe0 * ctor(uint64_t a2); uint64_t vf4(struct s_1402cd640_33 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146511fe0) == 24, "");

struct class_146511fe0;

extern const uint8_t g_146511fe0[];


#ifdef __cplusplus
}
#endif
