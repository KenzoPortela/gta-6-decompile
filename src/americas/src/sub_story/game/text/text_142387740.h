#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/text/text_1423877c0.h"

#define FD_SLOTS_class_1461cc580 FD_SLOTS_class_1461cdef0
struct class_1461cc580_vtbl { FD_SLOTS_class_1461cc580 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc580_vtbl) == 96, "");
#define FD_FIELDS_class_1461cc580 FD_FIELDS_class_1461cdef0 \
    uint8_t _pad_0x38[8]; \
    uint64_t f0x40_64; \
    uint8_t f0x48_8; \
    uint8_t _pad_0x49[7];
struct class_1461cc580 { union { struct class_1461cc580_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461cc580 
#ifdef __cplusplus
void * vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461cc580) == 80, "");

struct class_1461cc580;

extern const uint8_t g_1461cc580[];

struct class_1461cc580 *sub_142387740(void);
void sub_142387790(uint64_t a1, struct class_1461cc580 *a2);

#ifdef __cplusplus
}
#endif
