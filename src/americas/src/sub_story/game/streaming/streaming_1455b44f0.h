#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1455b44f0_1 s_1405cc050_32
#define s_1455b44f0_32 s_1405cc050_32

#define FD_SLOTS_class_146546250 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_146546250_vtbl { FD_SLOTS_class_146546250 } __attribute__((packed));
_Static_assert(sizeof(struct class_146546250_vtbl) == 64, "");
#define FD_FIELDS_class_146546250 \
    uint64_t f0x8_64;
struct class_146546250 { union { struct class_146546250_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146546250 
#ifdef __cplusplus
int32_t vf5(uint64_t a2); int8_t vf3(struct s_1405cc050_32 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146546250) == 16, "");

struct class_146546250;
struct s_1405cc050_32;


#ifdef __cplusplus
}
#endif
