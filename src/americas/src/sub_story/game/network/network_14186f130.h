#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"
#define s_145402560_0 s_1401bd0b0_0

#define FD_SLOTS_class_1465cc140 FD_SLOTS_class_14647da00
struct class_1465cc140_vtbl { FD_SLOTS_class_1465cc140 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc140_vtbl) == 104, "");
#define FD_FIELDS_class_1465cc140 FD_FIELDS_class_14647da00 \
    uint64_t f0x30_64;
struct class_1465cc140 { union { struct class_1465cc140_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cc140 
#ifdef __cplusplus
struct class_1465cc140 * ctor_2(struct class_1465d6cb0 *a2, void *a3); struct class_1465cc140 * vf3(uint32_t a2); void ctor(); void vf4(); void vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cc140) == 56, "");

struct class_1465cc140;
struct s_1401bd0b0_0;

void sub_14186f170(struct s_145402560_0 *a1);

#ifdef __cplusplus
}
#endif
