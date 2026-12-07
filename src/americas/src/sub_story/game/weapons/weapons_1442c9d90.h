#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465cd690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465cd690_vtbl { FD_SLOTS_class_1465cd690 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd690_vtbl) == 72, "");
#define FD_FIELDS_class_1465cd690 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7];
struct class_1465cd690 { union { struct class_1465cd690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465cd690 
#ifdef __cplusplus
int8_t vf4(uint64_t a2, void *a3); struct class_1465cd690 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465cd690) == 16, "");

struct class_1465cd690;

void sub_1442c9d90(uint64_t a1, struct class_1465cd690 *a2);

#ifdef __cplusplus
}
#endif
