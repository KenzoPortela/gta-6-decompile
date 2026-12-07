#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465597e0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_1465597e0_vtbl { FD_SLOTS_class_1465597e0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465597e0_vtbl) == 32, "");
#define FD_FIELDS_class_1465597e0 \
    uint8_t _pad_0x8[184];
struct class_1465597e0 { union { struct class_1465597e0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465597e0 
#ifdef __cplusplus
struct class_1465597e0 * ctor(); struct class_1465597e0 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465597e0) == 192, "");

struct class_1465597e0;

struct class_1465597e0 *sub_143e2be50(void);

#ifdef __cplusplus
}
#endif
