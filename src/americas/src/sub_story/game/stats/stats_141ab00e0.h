#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/peds/peds_1401bcd70.h"

#define FD_SLOTS_class_14647d990 FD_SLOTS_class_14647da00
struct class_14647d990_vtbl { FD_SLOTS_class_14647d990 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d990_vtbl) == 104, "");
#define FD_FIELDS_class_14647d990 FD_FIELDS_class_14647da00 \
    uint64_t f0x30_64; \
    uint32_t f0x38_32;
struct class_14647d990 { union { struct class_14647d990_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d990 
#ifdef __cplusplus
struct class_14647d990 * ctor(uint64_t a2, void *a3); void * vf4(); void vf6(); void vf7();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d990) == 60, "");
#define s_141ab00e0_32 class_146628a10

struct class_14647d990;

extern const uint8_t g_14647d990[];

uint64_t class_14647daf0__vf1_off1(uint64_t a1, void *a2);

#ifdef __cplusplus
}
#endif
