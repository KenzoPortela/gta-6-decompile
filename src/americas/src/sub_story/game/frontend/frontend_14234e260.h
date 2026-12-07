#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141d12a40.h"

#define FD_SLOTS_class_1461b3ea0 FD_SLOTS_class_1461bcce0
struct class_1461b3ea0_vtbl { FD_SLOTS_class_1461b3ea0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3ea0_vtbl) == 176, "");
#define FD_FIELDS_class_1461b3ea0 FD_FIELDS_class_1461bcce0 \
    uint8_t _pad_0x18f[1]; \
    uint32_t f0x190_32; \
    uint8_t _pad_0x194[4]; \
    uint64_t f0x198_64;
struct class_1461b3ea0 { union { struct class_1461b3ea0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b3ea0 
#ifdef __cplusplus
struct class_1461b3ea0 * ctor(); struct class_1461b3ea0 * deleting_dtor(uint32_t a2); void * vf20(void *a2); void vf19();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b3ea0) == 416, "");

struct class_1461b3ea0;

void sub_14234e260(uint64_t a1, struct class_1461b3ea0 *a2);

#ifdef __cplusplus
}
#endif
