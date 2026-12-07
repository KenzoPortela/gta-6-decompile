#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14653f550 \
    fn_t vf0_deleting_dtor;
struct class_14653f550_vtbl { FD_SLOTS_class_14653f550 } __attribute__((packed));
_Static_assert(sizeof(struct class_14653f550_vtbl) == 8, "");
#define FD_FIELDS_class_14653f550
struct class_14653f550 { union { struct class_14653f550_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14653f550 
#ifdef __cplusplus
struct class_14653f550 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14653f550) == 8, "");

struct class_14653f550;


#ifdef __cplusplus
}
#endif
