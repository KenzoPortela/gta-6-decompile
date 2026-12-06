#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462fe540 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462fe540_vtbl { FD_SLOTS_class_1462fe540 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe540_vtbl) == 24, "");
#define FD_FIELDS_class_1462fe540 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;
struct class_1462fe540 { union { struct class_1462fe540_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462fe540 
#ifdef __cplusplus
int32_t vf1(uint64_t a2); int8_t vf2(void *a2, uint64_t a3, uint64_t a4, uint64_t a5); struct class_1462fe540 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462fe540) == 24, "");

struct class_1462fe540;


#ifdef __cplusplus
}
#endif
