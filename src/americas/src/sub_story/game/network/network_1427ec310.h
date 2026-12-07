#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1427ec310_32 s_14225b870_32

#define FD_SLOTS_class_1462f3ed0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f3ed0_vtbl { FD_SLOTS_class_1462f3ed0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3ed0_vtbl) == 56, "");
#define FD_FIELDS_class_1462f3ed0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint8_t _pad_0x18[96]; \
    uint32_t f0x78_32; \
    uint8_t f0x7c_8; \
    uint8_t _pad_0x7d[3]; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[28]; \
    uint64_t f0xa0_64;  \
    union { uint64_t f0xa8_64; struct class_146625660 *f0xa8_p; };
struct class_1462f3ed0 { union { struct class_1462f3ed0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3ed0 
#ifdef __cplusplus
int8_t vf3(); int8_t vf4(); struct class_1462f3ed0 * ctor(void *a2); struct class_1462f3ed0 * vf0(uint32_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3ed0) == 176, "");
#define s_1427ec310_0 class_1462f3ed0
#define s_1427ec310_33 class_146625660

#define s_1427ec310_0 class_1462f3ed0
struct class_1462f3ed0;

void sub_1427ec310(struct s_1427ec310_0 *a1);

#ifdef __cplusplus
}
#endif
