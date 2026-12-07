#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_142baef10.h"

#define FD_SLOTS_class_14633d940 FD_SLOTS_class_14633d948
struct class_14633d940_vtbl { FD_SLOTS_class_14633d940 } __attribute__((packed));
_Static_assert(sizeof(struct class_14633d940_vtbl) == 8, "");
#define FD_FIELDS_class_14633d940 FD_FIELDS_class_14633d948 \
    uint8_t _pad_0x34[4]; \
    uint64_t f0x38_64; \
    uint32_t f0x40_32;
struct class_14633d940 { union { struct class_14633d940_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14633d940 
#ifdef __cplusplus
struct class_14633d940 * ctor(); struct class_14633d940 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14633d940) == 68, "");

struct class_14633d940;


#ifdef __cplusplus
}
#endif
