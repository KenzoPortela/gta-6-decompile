#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465a45e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_1465a45e0_vtbl { FD_SLOTS_class_1465a45e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a45e0_vtbl) == 24, "");
#define FD_FIELDS_class_1465a45e0 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;
struct class_1465a45e0 { union { struct class_1465a45e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a45e0 
#ifdef __cplusplus
struct class_1465a45e0 * deleting_dtor(uint64_t a2); uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a45e0) == 64, "");

struct class_1465a45e0;


#ifdef __cplusplus
}
#endif
