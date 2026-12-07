#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463ad988 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1463ad988_vtbl { FD_SLOTS_class_1463ad988 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463ad988_vtbl) == 16, "");
#define FD_FIELDS_class_1463ad988 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_1463ad988 { union { struct class_1463ad988_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463ad988 
#ifdef __cplusplus
struct class_1463ad988 * ctor(); struct class_1463ad988 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463ad988) == 32, "");

struct class_1463ad988;

struct class_1463ad988 *sub_1428904b0(void);

#ifdef __cplusplus
}
#endif
