#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe830 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1462fe830_vtbl { FD_SLOTS_class_1462fe830 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe830_vtbl) == 16, "");
#define FD_FIELDS_class_1462fe830 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;
struct class_1462fe830 { union { struct class_1462fe830_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe830 
#ifdef __cplusplus
struct class_1462fe830 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe830) == 32, "");

struct class_1462fe830;

extern const uint8_t g_1462fe830[];

struct class_1462fe830 *sub_1428c3a80(void);
void sub_1428c3ac0(uint64_t a1, struct class_1462fe830 *a2);

#ifdef __cplusplus
}
#endif
