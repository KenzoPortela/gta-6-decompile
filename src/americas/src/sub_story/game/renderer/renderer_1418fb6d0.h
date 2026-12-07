#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146483cd0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146483cd0_vtbl { FD_SLOTS_class_146483cd0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146483cd0_vtbl) == 72, "");
#define FD_FIELDS_class_146483cd0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[36];
struct class_146483cd0 { union { struct class_146483cd0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146483cd0 
#ifdef __cplusplus
struct class_146483cd0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146483cd0) == 48, "");
#define s_1418fb6d0_32 class_146628a10

struct class_14647e3f0;
struct class_146483cd0;


#ifdef __cplusplus
}
#endif
