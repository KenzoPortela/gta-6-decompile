#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_1465c8830 FD_SLOTS_class_14647da00
struct class_1465c8830_vtbl { FD_SLOTS_class_1465c8830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8830_vtbl) == 104, "");
#define FD_FIELDS_class_1465c8830 FD_FIELDS_class_14647da00 \
    uint64_t f0x30_64;
struct class_1465c8830 { union { struct class_1465c8830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c8830 
#ifdef __cplusplus
struct class_1465c8830 * ctor(struct class_1465d49b0 *a2, void *a3); struct class_1465c8830 * vf3(uint32_t a2); void ctor_2(); void vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c8830) == 56, "");

struct class_1465c8830;
struct class_1465d49b0;

extern const uint8_t g_1465c8830[];


#ifdef __cplusplus
}
#endif
