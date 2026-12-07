#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_14161fc10.h"

#define FD_SLOTS_class_1466a5920 FD_SLOTS_class_1465c8c20
struct class_1466a5920_vtbl { FD_SLOTS_class_1466a5920 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5920_vtbl) == 104, "");
#define FD_FIELDS_class_1466a5920 FD_FIELDS_class_1465c8c20 \
    uint32_t f0x30_32; \
    uint32_t f0x34_32;
struct class_1466a5920 { union { struct class_1466a5920_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a5920 
#ifdef __cplusplus
struct class_1466a5920 * ctor(struct class_146542be0 *a2, void *a3); void * vf12();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466a5920) == 56, "");

struct class_1466a5920;


#ifdef __cplusplus
}
#endif
