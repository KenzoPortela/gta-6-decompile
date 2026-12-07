#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ce8a8 \
    fn_t vf0; \
    fn_t vf1;
struct class_1465ce8a8_vtbl { FD_SLOTS_class_1465ce8a8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce8a8_vtbl) == 16, "");
#define FD_FIELDS_class_1465ce8a8 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20]; \
    uint64_t f0x20_64;
struct class_1465ce8a8 { union { struct class_1465ce8a8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ce8a8 
#ifdef __cplusplus
struct class_1465ce8a8 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ce8a8) == 40, "");

struct class_1465ce8a8;

void sub_1415980e0(uint64_t a1, struct class_1465ce8a8 *a2);

#ifdef __cplusplus
}
#endif
