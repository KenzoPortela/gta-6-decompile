#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671dc20 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14671dc20_vtbl { FD_SLOTS_class_14671dc20 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671dc20_vtbl) == 40, "");
#define FD_FIELDS_class_14671dc20 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4];
struct class_14671dc20 { union { struct class_14671dc20_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671dc20 
#ifdef __cplusplus
int8_t vf2(); uint64_t vf3(uint64_t a2, void *a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671dc20) == 24, "");

struct class_14671dc20;


#ifdef __cplusplus
}
#endif
