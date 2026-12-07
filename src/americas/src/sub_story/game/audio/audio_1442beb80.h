#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ce778 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465ce778_vtbl { FD_SLOTS_class_1465ce778 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce778_vtbl) == 16, "");
#define FD_FIELDS_class_1465ce778 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint64_t f0x18_64;
struct class_1465ce778 { union { struct class_1465ce778_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce778 
#ifdef __cplusplus
struct class_1465ce778 * ctor(); struct class_1465ce778 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce778) == 32, "");

struct class_1465ce778;

struct class_1465ce778 *sub_1442beb80(void);

#ifdef __cplusplus
}
#endif
