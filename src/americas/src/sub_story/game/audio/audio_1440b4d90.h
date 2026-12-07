#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465a45a0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall;
struct class_1465a45a0_vtbl { FD_SLOTS_class_1465a45a0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a45a0_vtbl) == 24, "");
#define FD_SLOTS_class_1465a45b8 \
    fn_t vf0_deleting_dtor;
struct class_1465a45b8_vtbl { FD_SLOTS_class_1465a45b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465a45b8_vtbl) == 8, "");
#define FD_FIELDS_class_1465a45a0 \
    uint8_t _pad_0x8[40]; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    union { uint64_t f0x38_64; struct class_1465a45b8 *f0x38_p; };
struct class_1465a45a0 { union { struct class_1465a45a0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a45a0 
#ifdef __cplusplus
struct class_1465a45a0 * deleting_dtor(uint64_t a2); uint64_t vf1(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a45a0) == 64, "");
#define FD_FIELDS_class_1465a45b8 \
    uint8_t _pad_0x8[32]; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[36]; \
    uint32_t f0x50_32;
struct class_1465a45b8 { union { struct class_1465a45b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465a45b8 
#ifdef __cplusplus
struct class_1465a45b8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465a45b8) == 84, "");

struct class_1465a45a0;


#ifdef __cplusplus
}
#endif
