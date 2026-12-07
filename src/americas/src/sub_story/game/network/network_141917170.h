#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146558a20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146558a20_vtbl { FD_SLOTS_class_146558a20 } __attribute__((packed));
_Static_assert(sizeof(struct class_146558a20_vtbl) == 24, "");
#define FD_FIELDS_class_146558a20 \
    uint8_t _pad_0x8[384]; \
    uint32_t f0x188_32;
struct class_146558a20 { union { struct class_146558a20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146558a20 
#ifdef __cplusplus
int8_t vf2(); struct class_146558a20 * ctor(struct s_140003340_34 *a2); struct class_146558a20 * vf0(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146558a20) == 396, "");

struct class_146558a20;


#ifdef __cplusplus
}
#endif
