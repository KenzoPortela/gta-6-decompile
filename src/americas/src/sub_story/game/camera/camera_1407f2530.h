#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_1407f2530_32 s_1400016d0_33

#define FD_SLOTS_class_14666eb90 FD_SLOTS_class_1463fa7c0
struct class_14666eb90_vtbl { FD_SLOTS_class_14666eb90 } __attribute__((packed));
_Static_assert(sizeof(struct class_14666eb90_vtbl) == 1056, "");
#define FD_FIELDS_class_14666eb90 FD_FIELDS_class_1463fa7c0
struct class_14666eb90 {
    union {
        struct __attribute__((packed)) { union { struct class_14666eb90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14666eb90 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf27(uint64_t a2, uint64_t a3, uint128_t a4); int32_t vf28(); int32_t vf32(uint32_t a2, uint64_t a3, void *a4); struct class_14666eb90 * ctor(); struct class_14666eb90 * deleting_dtor(uint32_t a2); uint64_t vf126(); uint64_t vf30(); uint64_t vf31(); uint64_t vf33();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14666eb90) == 2936, "");
#define s_1407f2530_0 class_14666eb90

#define s_1407f2530_0 class_14666eb90
struct class_14666eb90;

int8_t sub_1407f2530(struct s_1407f2530_0 *a1);

#ifdef __cplusplus
}
#endif
