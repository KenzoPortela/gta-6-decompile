#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466383b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_1466383b0_vtbl { FD_SLOTS_class_1466383b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466383b0_vtbl) == 40, "");
#define FD_FIELDS_class_1466383b0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;
struct class_1466383b0 { union { struct class_1466383b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466383b0 
#ifdef __cplusplus
struct class_146639ac0 * vf1(uint32_t a2); uint64_t vf3(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466383b0) == 48, "");

struct class_1466383b0;


#ifdef __cplusplus
}
#endif
