#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427eafd0_32 s_14225b870_32

#define FD_SLOTS_class_1462f3f80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f3f80_vtbl { FD_SLOTS_class_1462f3f80 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3f80_vtbl) == 56, "");
#define FD_FIELDS_class_1462f3f80 \
    uint8_t _pad_0x8[304]; \
    uint64_t f0x138_64;  \
    union { uint64_t f0x140_64; struct class_146625660 *f0x140_p; };
struct class_1462f3f80 { union { struct class_1462f3f80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3f80 
#ifdef __cplusplus
int8_t vf3(); int8_t vf4(); struct class_1462f3f80 * ctor(void *a2); struct class_1462f3f80 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3f80) == 328, "");
#define s_1427eafd0_0 class_1462f3f80
#define s_1427eafd0_33 class_146625660

#define s_1427eafd0_0 class_1462f3f80
struct class_1462f3f80;

void sub_1427eafd0(struct s_1427eafd0_0 *a1);

#ifdef __cplusplus
}
#endif
