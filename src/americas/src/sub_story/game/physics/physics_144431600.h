#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146622bb0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146622bb0_vtbl { FD_SLOTS_class_146622bb0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622bb0_vtbl) == 40, "");
#define FD_FIELDS_class_146622bb0 \
    uint8_t _pad_0x8[376]; \
    union { uint32_t f0x180_32; float f0x180_f32; };
struct class_146622bb0 { union { struct class_146622bb0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622bb0 
#ifdef __cplusplus
void * vf2(void *a2, void *a3); void * vf4(void *a2, struct s_140299310_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622bb0) == 388, "");

struct class_146622bb0;


#ifdef __cplusplus
}
#endif
