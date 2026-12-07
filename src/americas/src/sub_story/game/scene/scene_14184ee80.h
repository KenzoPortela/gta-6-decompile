#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146521430 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146521430_vtbl { FD_SLOTS_class_146521430 } __attribute__((packed));
_Static_assert(sizeof(struct class_146521430_vtbl) == 16, "");
#define FD_FIELDS_class_146521430 \
    uint8_t _pad_0x8[284]; \
    uint32_t f0x124_32;
struct class_146521430 { union { struct class_146521430_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146521430 
#ifdef __cplusplus
struct class_146521430 * deleting_dtor(uint32_t a2); struct class_146521430 * deleting_dtor_2(uint32_t a2); struct class_146521430 * deleting_dtor_3(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146521430) == 296, "");

struct class_146521430;


#ifdef __cplusplus
}
#endif
