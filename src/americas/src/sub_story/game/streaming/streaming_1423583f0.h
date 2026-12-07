#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1423583f0_32 s_14225b870_32

#define FD_SLOTS_class_1462f3160 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1462f3160_vtbl { FD_SLOTS_class_1462f3160 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3160_vtbl) == 56, "");
#define FD_FIELDS_class_1462f3160 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[16]; \
    uint64_t f0x20_64; \
    uint8_t _pad_0x28[328]; \
    uint32_t f0x170_32; \
    uint8_t _pad_0x174[4]; \
    uint64_t f0x178_64;  \
    union { uint64_t f0x180_64; struct class_146625660 *f0x180_p; };
struct class_1462f3160 { union { struct class_1462f3160_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462f3160 
#ifdef __cplusplus
int8_t vf3(); int8_t vf4(); struct class_1462f3160 * ctor(void *a2); struct class_1462f3160 * deleting_dtor(uint32_t a2); uint64_t vf1(); uint64_t vf2(); uint64_t vf6();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462f3160) == 392, "");

struct class_1462f3160;


#ifdef __cplusplus
}
#endif
