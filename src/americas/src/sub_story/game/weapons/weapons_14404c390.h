#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14659db80 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14659db80_vtbl { FD_SLOTS_class_14659db80 } __attribute__((packed));
_Static_assert(sizeof(struct class_14659db80_vtbl) == 32, "");
#define FD_FIELDS_class_14659db80 \
    uint64_t f0x8_64;
struct class_14659db80 { union { struct class_14659db80_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14659db80 
#ifdef __cplusplus
struct class_14659db80 * vf0(uint32_t a2); uint64_t vf3(struct s_140014c60_34 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14659db80) == 16, "");
#define s_14404c390_32 class_146628a10

struct class_14659db80;


#ifdef __cplusplus
}
#endif
