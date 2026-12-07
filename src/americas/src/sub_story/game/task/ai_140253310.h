#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1463358d0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12;
struct class_1463358d0_vtbl { FD_SLOTS_class_1463358d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463358d0_vtbl) == 104, "");
#define FD_FIELDS_class_1463358d0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;
struct class_1463358d0 { union { struct class_1463358d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463358d0 
#ifdef __cplusplus
int32_t vf4(void *a2); uint64_t vf5(void *a2, uint64_t a3, uint64_t a4, uint64_t a5); void vf6(struct s_140014c60_34 *a2, struct s_140057c80_38 *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463358d0) == 24, "");

struct class_1463358d0;


#ifdef __cplusplus
}
#endif
