#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/script/script_1428a0300.h"

#define FD_SLOTS_class_1462fa8d0 FD_SLOTS_class_1462fa870
struct class_1462fa8d0_vtbl { FD_SLOTS_class_1462fa8d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa8d0_vtbl) == 88, "");
#define FD_FIELDS_class_1462fa8d0 FD_FIELDS_class_1462fa870 \
    uint8_t _pad_0x2c[4]; \
    union { uint64_t f0x30_64; struct class_1462fb3c0 *f0x30_p; }; \
    union { uint64_t f0x38_64; struct class_1462fb400 *f0x38_p; }; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;
struct class_1462fa8d0 { union { struct class_1462fa8d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fa8d0 
#ifdef __cplusplus
struct class_1462fa8d0 * ctor(uint32_t a2); struct class_1462fa8d0 * deleting_dtor(uint32_t a2); struct class_1462fb400 * vf6(); uint64_t dtor(); uint64_t vf2(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fa8d0) == 80, "");
#define s_141cd6a20_0 class_1462fa8d0

struct class_1462fa8d0;

void sub_141cd6a20(struct class_1462fa8d0 *a1);

#ifdef __cplusplus
}
#endif
