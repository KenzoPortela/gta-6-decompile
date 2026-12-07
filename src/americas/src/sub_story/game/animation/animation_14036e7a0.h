#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140115ab0.h"

#define FD_SLOTS_class_14659f810 FD_SLOTS_class_14659ef10
struct class_14659f810_vtbl { FD_SLOTS_class_14659f810 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659f810_vtbl) == 576, "");
#define FD_FIELDS_class_14659f810 FD_FIELDS_class_14659ef10 \
    uint8_t _pad_0x26[2]; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[1016]; \
    uint32_t f0x430_32;
struct class_14659f810 { union { struct class_14659f810_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659f810 
#ifdef __cplusplus
struct class_14659f810 * ctor(); struct class_14659f810 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659f810) == 1076, "");

struct class_14659f810;
struct class_14659fc90;

extern const uint8_t g_14659f810[];
extern const uint8_t g_14659fc90[];


#ifdef __cplusplus
}
#endif
