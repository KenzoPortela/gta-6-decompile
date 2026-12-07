#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146622b80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146622b80_vtbl { FD_SLOTS_class_146622b80 } __attribute__((packed));
_Static_assert(sizeof(struct class_146622b80_vtbl) == 40, "");
#define FD_FIELDS_class_146622b80 \
    uint8_t _pad_0x8[408]; \
    uint32_t f0x1a0_32; \
    uint32_t f0x1a4_32; \
    uint32_t f0x1a8_32; \
    uint8_t _pad_0x1ac[16]; \
    uint32_t f0x1bc_32; \
    union { uint32_t f0x1c0_32; float f0x1c0_f32; }; \
    union { uint32_t f0x1c4_32; float f0x1c4_f32; }; \
    union { uint32_t f0x1c8_32; float f0x1c8_f32; }; \
    uint32_t f0x1cc_32;
struct class_146622b80 { union { struct class_146622b80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146622b80 
#ifdef __cplusplus
int8_t vf1(uint8_t a2); int8_t vf3(struct s_140299310_0 *a2, void *a3, int32_t a4, uint64_t a5, uint8_t a6); void * vf2(void *a2, void *a3); void * vf4(void *a2, struct s_140299310_0 *a3, void *a4, uint64_t a5, uint64_t a6, uint64_t a7, uint32_t a8, uint64_t a9);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146622b80) == 464, "");

struct class_146622b80;


#ifdef __cplusplus
}
#endif
