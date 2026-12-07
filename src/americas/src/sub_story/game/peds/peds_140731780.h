#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462eb240 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1462eb240_vtbl { FD_SLOTS_class_1462eb240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb240_vtbl) == 32, "");
#define FD_FIELDS_class_1462eb240 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_1462eb240 { union { struct class_1462eb240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eb240 
#ifdef __cplusplus
struct class_1462eb240 * deleting_dtor(uint32_t a2); uint64_t vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eb240) == 64, "");

struct class_1462eb240;


#ifdef __cplusplus
}
#endif
