#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632c540 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14632c540_vtbl { FD_SLOTS_class_14632c540 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632c540_vtbl) == 48, "");
#define FD_FIELDS_class_14632c540 \
    uint8_t _pad_0x8[120]; \
    uint64_t f0x80_64; \
    uint8_t _pad_0x88[2]; \
    uint16_t f0x8a_16; \
    uint8_t _pad_0x8c[4];
struct class_14632c540 { union { struct class_14632c540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632c540 
#ifdef __cplusplus
struct class_14632c540 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14632c540) == 144, "");

struct class_14632c540;

extern const uint8_t g_14632c540[];

void sub_142ae7860(uint64_t a1, struct class_14632c540 *a2);

#ifdef __cplusplus
}
#endif
