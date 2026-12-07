#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146472588 \
    fn_t vf0_deleting_dtor;
struct class_146472588_vtbl { FD_SLOTS_class_146472588 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472588_vtbl) == 8, "");
#define FD_FIELDS_class_146472588 \
    uint8_t _pad_0x8[5]; \
    uint8_t f0xd_8;
struct class_146472588 { union { struct class_146472588_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472588 
#ifdef __cplusplus
struct class_146472588 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472588) == 14, "");

struct class_146472588;


#ifdef __cplusplus
}
#endif
