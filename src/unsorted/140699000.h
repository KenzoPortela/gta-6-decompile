#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463a3da0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1463a3da0_vtbl { FD_SLOTS_class_1463a3da0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3da0_vtbl) == 40, "");
#define FD_FIELDS_class_1463a3da0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3];
struct class_1463a3da0 { union { struct class_1463a3da0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a3da0 
#ifdef __cplusplus
int8_t vf2(); struct class_1463a3da0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a3da0) == 16, "");

struct class_1463a3da0;

uint64_t sub_140699020(uint32_t a1);

#ifdef __cplusplus
}
#endif
