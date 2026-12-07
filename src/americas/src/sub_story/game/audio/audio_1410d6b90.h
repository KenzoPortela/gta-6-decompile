#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463f0a00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6;
struct class_1463f0a00_vtbl { FD_SLOTS_class_1463f0a00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0a00_vtbl) == 56, "");
#define FD_FIELDS_class_1463f0a00 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    union { uint64_t f0x10_64; struct class_1463f0a00 *f0x10_p; }; \
    uint8_t _pad_0x18[8]; \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;
struct class_1463f0a00 { union { struct class_1463f0a00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463f0a00 
#ifdef __cplusplus
struct class_1463f0a00 * ctor(uint8_t a2); struct class_1463f0a00 * deleting_dtor(uint32_t a2); struct class_1463f0a00 * sub_1410d6b90(void *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463f0a00) == 56, "");

struct class_1463f0a00;


#ifdef __cplusplus
}
#endif
