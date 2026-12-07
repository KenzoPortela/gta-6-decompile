#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/system/system_141a0d850.h"

#define FD_SLOTS_class_1461b24b0 FD_SLOTS_class_1461ca4e0
struct class_1461b24b0_vtbl { FD_SLOTS_class_1461b24b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b24b0_vtbl) == 56, "");
#define FD_FIELDS_class_1461b24b0 FD_FIELDS_class_1461ca4e0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_1461b24b0 { union { struct class_1461b24b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b24b0 
#ifdef __cplusplus
struct class_1461b24b0 * ctor(); struct class_1461b24b0 * vf5();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b24b0) == 24, "");

struct class_1461b24b0;

void sub_142357350(uint64_t a1, struct class_1461b24b0 *a2);

#ifdef __cplusplus
}
#endif
