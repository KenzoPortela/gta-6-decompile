#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_142ae5770.h"

#define FD_SLOTS_class_14632c8a0 FD_SLOTS_class_146323d10
struct class_14632c8a0_vtbl { FD_SLOTS_class_14632c8a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c8a0_vtbl) == 32, "");
#define FD_FIELDS_class_14632c8a0 FD_FIELDS_class_146323d10 \
    uint8_t _pad_0x11[7]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;
struct class_14632c8a0 { union { struct class_14632c8a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c8a0 
#ifdef __cplusplus
struct class_14632c8a0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632c8a0) == 40, "");

struct class_14632c8a0;

extern const uint8_t g_14632c8a0[];


#ifdef __cplusplus
}
#endif
