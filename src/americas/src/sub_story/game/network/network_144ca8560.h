#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671d6d0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671d6d0_vtbl { FD_SLOTS_class_14671d6d0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671d6d0_vtbl) == 40, "");
#define FD_FIELDS_class_14671d6d0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;
struct class_14671d6d0 { union { struct class_14671d6d0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671d6d0 
#ifdef __cplusplus
struct class_14671d6d0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671d6d0) == 24, "");

struct class_14671d6d0;

struct class_14671d6d0 *sub_144ca8560(void);

#ifdef __cplusplus
}
#endif
