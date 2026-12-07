#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_14105b8c0.h"

#define FD_SLOTS_class_1461bd750 FD_SLOTS_class_1461a9ca0
struct class_1461bd750_vtbl { FD_SLOTS_class_1461bd750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd750_vtbl) == 152, "");
#define FD_FIELDS_class_1461bd750 FD_FIELDS_class_1461a9ca0 \
    uint8_t _pad_0x88[168]; \
    uint64_t f0x130_64;  \
    uint8_t _pad_0x138[8]; \
    uint64_t f0x140_64; \
    uint8_t _pad_0x148[24]; \
    uint64_t f0x160_64; \
    uint32_t f0x168_32; \
    uint8_t _pad_0x16c[4];
struct class_1461bd750 { union { struct class_1461bd750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bd750 
#ifdef __cplusplus
struct class_1461bd750 * ctor(); struct class_1461bd750 * deleting_dtor(uint32_t a2); uint64_t vf10(void *a2); void vf16(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bd750) == 368, "");

struct class_1461bd750;

void sub_142345730(uint64_t a1, struct class_1461bd750 *a2);

#ifdef __cplusplus
}
#endif
