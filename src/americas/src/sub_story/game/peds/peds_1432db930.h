#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465120b8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_1465120b8_vtbl { FD_SLOTS_class_1465120b8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465120b8_vtbl) == 16, "");
#define FD_FIELDS_class_1465120b8 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1465120b8 { union { struct class_1465120b8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465120b8 
#ifdef __cplusplus
struct class_1465120b8 * deleting_dtor(uint32_t a2); struct class_14659e650 * sub_1458bd970();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465120b8) == 24, "");

struct class_1465120b8;

struct class_1465120b8 *sub_1432db930(void);

#ifdef __cplusplus
}
#endif
