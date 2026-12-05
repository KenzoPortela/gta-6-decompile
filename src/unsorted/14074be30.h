#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14074be30_32 s_14006e770_32

#define FD_SLOTS_class_1463f1800 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7__purecall;
struct class_1463f1800_vtbl { FD_SLOTS_class_1463f1800 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1800_vtbl) == 64, "");
#define FD_FIELDS_class_1463f1800 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[11]; \
    uint32_t f0x14_32; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[52]; \
    uint64_t f0x50_64;
struct class_1463f1800 { union { struct class_1463f1800_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f1800 
#ifdef __cplusplus
int8_t vf5(); struct class_1463f1800 * ctor(struct s_1410d5e10_1 *a2, uint32_t a3, uint32_t a4); struct class_1463f1800 * sub_145eda0f0(void *a2); uint128_t vf4();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f1800) == 88, "");

struct class_1463f1800;


#ifdef __cplusplus
}
#endif
