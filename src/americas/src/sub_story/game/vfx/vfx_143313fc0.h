#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f1520 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f1520_vtbl { FD_SLOTS_class_1463f1520 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1520_vtbl) == 56, "");
#define FD_FIELDS_class_1463f1520 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[23]; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4];
struct class_1463f1520 { union { struct class_1463f1520_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1520 
#ifdef __cplusplus
struct class_1463f1520 * ctor(struct s_1410d5e10_1 *a2); struct class_1463f1520 * deleting_dtor(uint32_t a2); struct class_1463f1520 * sub_145736e60(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1520) == 48, "");

struct class_1463f1520;

extern const uint8_t g_1463f1520[];


#ifdef __cplusplus
}
#endif
