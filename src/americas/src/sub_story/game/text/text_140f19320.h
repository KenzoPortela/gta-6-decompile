#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_140f19390_32 s_14024d4b0_0

#define FD_SLOTS_class_1465c4870 FD_SLOTS_class_14647da00
struct class_1465c4870_vtbl { FD_SLOTS_class_1465c4870 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4870_vtbl) == 104, "");
#define FD_FIELDS_class_1465c4870 FD_FIELDS_class_14647da00 \
    union { uint64_t f0x30_64; struct class_1465d2830 *f0x30_p; }; \
    uint32_t f0x38_32;
struct class_1465c4870 { union { struct class_1465c4870_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c4870 
#ifdef __cplusplus
struct class_1465c4870 * ctor(struct class_1465d2830 *a2, void *a3); uint64_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c4870) == 60, "");

struct class_1465c4870;

uint64_t sub_140f19390(void *a1, void *a2, uint64_t a3);

#ifdef __cplusplus
}
#endif
