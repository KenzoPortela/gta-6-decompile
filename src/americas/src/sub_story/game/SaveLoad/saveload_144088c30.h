#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/vfx/vfx_1402a7ce0.h"

#define FD_SLOTS_class_1465a2d40 FD_SLOTS_class_1465a28e0
struct class_1465a2d40_vtbl { FD_SLOTS_class_1465a2d40 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2d40_vtbl) == 72, "");
#define FD_FIELDS_class_1465a2d40 FD_FIELDS_class_1465a28e0 \
    union { uint64_t f0x18_64; double f0x18_f64; };
struct class_1465a2d40 { union { struct class_1465a2d40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a2d40 
#ifdef __cplusplus
int32_t vf4(struct s_14257ee80_33 *a2); int32_t vf6(); struct class_1465a2d40 * ctor(); struct class_1465a2d40 * vf0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a2d40) == 32, "");

struct class_1465a2d40;

struct class_1465a2d40 *sub_144088c30(void);

#ifdef __cplusplus
}
#endif
