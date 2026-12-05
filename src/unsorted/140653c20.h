#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ff240 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1465ff240_vtbl { FD_SLOTS_class_1465ff240 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff240_vtbl) == 24, "");
#define FD_FIELDS_class_1465ff240 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_1465ff240 { union { struct class_1465ff240_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ff240 
#ifdef __cplusplus
struct class_1465ff240 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ff240) == 16, "");

struct class_1465ff240;


#ifdef __cplusplus
}
#endif
