#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/frontend/frontend_141a344f0.h"

#define FD_SLOTS_class_1461b3da0 FD_SLOTS_class_1461bcd90
struct class_1461b3da0_vtbl { FD_SLOTS_class_1461b3da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3da0_vtbl) == 176, "");
#define FD_FIELDS_class_1461b3da0 FD_FIELDS_class_1461bcd90 \
    uint8_t _pad_0x18c[4]; \
    uint64_t f0x190_64;
struct class_1461b3da0 { union { struct class_1461b3da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b3da0 
#ifdef __cplusplus
struct class_1461b3da0 * ctor(); struct class_1461b3da0 * deleting_dtor(uint32_t a2); void * vf20(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3da0) == 408, "");

struct class_1461b3da0;

struct class_1461b3da0 *sub_141973020(void);

#ifdef __cplusplus
}
#endif
