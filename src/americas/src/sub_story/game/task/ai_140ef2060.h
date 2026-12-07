#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1404b3ba0.h"

#define FD_SLOTS_class_1466d2430 FD_SLOTS_class_1466d1700
struct class_1466d2430_vtbl { FD_SLOTS_class_1466d2430 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2430_vtbl) == 160, "");
#define FD_FIELDS_class_1466d2430 FD_FIELDS_class_1466d1700 \
    uint8_t _pad_0x18[24]; \
    uint64_t f0x30_64; \
    uint8_t _pad_0x38[1]; \
    uint8_t f0x39_8; \
    uint8_t _pad_0x3a[54]; \
    uint64_t f0x70_64; \
    uint8_t _pad_0x78[1]; \
    uint8_t f0x79_8; \
    uint8_t _pad_0x7a[70];
struct class_1466d2430 { union { struct class_1466d2430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466d2430 
#ifdef __cplusplus
struct class_1466d2430 * ctor(void *a2); struct class_1466d2430 * ctor_2(); struct class_1466d2430 * deleting_dtor(uint32_t a2); void vf18(); void vf8();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466d2430) == 192, "");

struct class_1466d2430;

extern const uint8_t g_1466d2430[];

void sub_140ef2060(struct class_1466d2430 *a1, void *a2);
uint64_t sub_140ef2070(struct class_1466d2430 *a1, void *a2);

#ifdef __cplusplus
}
#endif
