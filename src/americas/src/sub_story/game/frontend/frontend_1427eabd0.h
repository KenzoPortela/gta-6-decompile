#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427eabd0_32 s_14001a900_38

#define FD_SLOTS_class_1462f3fc0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f3fc0_vtbl { FD_SLOTS_class_1462f3fc0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3fc0_vtbl) == 56, "");
#define FD_FIELDS_class_1462f3fc0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    union { uint64_t f0x20_64; struct class_146625660 *f0x20_p; };
struct class_1462f3fc0 { union { struct class_1462f3fc0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3fc0 
#ifdef __cplusplus
struct class_1462f3fc0 * ctor(void *a2); struct class_1462f3fc0 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3fc0) == 40, "");
#define s_1427eabd0_0 class_1462f3fc0
#define s_1427eabd0_33 class_146625660

#define s_1427eabd0_0 class_1462f3fc0
struct class_1462f3fc0;

void sub_1427eabd0(struct s_1427eabd0_0 *a1);

#ifdef __cplusplus
}
#endif
