#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146471370 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_146471370_vtbl { FD_SLOTS_class_146471370 } __attribute__((packed));
_Static_assert(sizeof(struct class_146471370_vtbl) == 24, "");
#define FD_FIELDS_class_146471370
struct class_146471370 { union { struct class_146471370_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146471370 
#ifdef __cplusplus
struct class_146471370 * deleting_dtor(uint32_t a2); struct s_1406ee900_35 * vf1(uint64_t a2); uint64_t vf2(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146471370) == 8, "");

struct class_146471370;


#ifdef __cplusplus
}
#endif
