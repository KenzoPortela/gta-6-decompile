#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/animation/animation_143601f80.h"

#define FD_SLOTS_class_14647a670 FD_SLOTS_class_146478970
struct class_14647a670_vtbl { FD_SLOTS_class_14647a670 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647a670_vtbl) == 24, "");
#define FD_FIELDS_class_14647a670 FD_FIELDS_class_146478970 \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14647a670 { union { struct class_14647a670_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647a670 
#ifdef __cplusplus
struct class_14647a670 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647a670) == 24, "");

struct class_14647a670;

extern const uint8_t g_14647a670[];

struct class_14647a670 *sub_143602060(void);

#ifdef __cplusplus
}
#endif
