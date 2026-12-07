#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146719ff0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_146719ff0_vtbl { FD_SLOTS_class_146719ff0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146719ff0_vtbl) == 24, "");
#define FD_SLOTS_class_14671a0c0 FD_SLOTS_class_146719ff0
struct class_14671a0c0_vtbl { FD_SLOTS_class_14671a0c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671a0c0_vtbl) == 24, "");
#define FD_FIELDS_class_146719ff0 \
    uint64_t f0x8_64; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;
struct class_146719ff0 { union { struct class_146719ff0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146719ff0 
#ifdef __cplusplus
struct class_146719ff0 * ctor(); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146719ff0) == 32, "");
#define FD_FIELDS_class_14671a0c0 FD_FIELDS_class_146719ff0
struct class_14671a0c0 { union { struct class_14671a0c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671a0c0 
#ifdef __cplusplus
struct class_1463da240 * vf2(); struct class_14671a0c0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671a0c0) == 32, "");

struct class_14671a0c0;


#ifdef __cplusplus
}
#endif
