#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_140215840.h"
#include "americas/src/sub_story/game/task/ai_1403f7e30.h"
#define s_140a34c60_32 s_1400016d0_33
#define s_140a34c60_33 s_140050480_35

#define FD_SLOTS_class_14665cbc0 FD_SLOTS_class_1463fa7c0 \
    fn_t vf132;
struct class_14665cbc0_vtbl { FD_SLOTS_class_14665cbc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14665cbc0_vtbl) == 1064, "");
#define FD_FIELDS_class_14665cbc0 FD_FIELDS_class_1463fa7c0
struct class_14665cbc0 {
    union {
        struct __attribute__((packed)) { union { struct class_14665cbc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14665cbc0 };
        struct __attribute__((packed)) { uint8_t _at_class_1465304f0_base[256]; struct class_1465304f0 class_1465304f0_base; };
    };
#ifdef __cplusplus
int32_t vf16(); int32_t vf17(); int32_t vf21(); int32_t vf27(uint32_t a2, uint32_t a3); int32_t vf28(); int32_t vf29(); int32_t vf35(); int8_t vf32(uint64_t a2, struct s_141a31cd0_2 *a3, void *a4); int8_t vf55(struct s_141ab0280_1 *a2); int8_t vf81(uint32_t a2, struct s_14006a130_0 *a3); int8_t vf83(struct class_1463ca1c0 *a2); struct class_14665cbc0 * ctor(uint64_t a2, uint32_t a3); struct class_14665cbc0 * deleting_dtor(uint32_t a2); struct class_14665cbc0 * vf4(); uint64_t vf30(); uint64_t vf87(); void vf31(); void vf33(uint64_t a2, struct s_141c47ae0_1 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14665cbc0) == 2936, "");
#define s_140a34c60_0 class_14665cbc0

struct class_14665cbc0;

int32_t sub_140a34c60(struct class_14665cbc0 *a1, void *a2);

#ifdef __cplusplus
}
#endif
