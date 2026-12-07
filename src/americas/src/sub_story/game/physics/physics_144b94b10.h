#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466e1998 \
    fn_t vf0; \
    fn_t vf1;
struct class_1466e1998_vtbl { FD_SLOTS_class_1466e1998 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1998_vtbl) == 16, "");
#define FD_FIELDS_class_1466e1998 \
    uint8_t _pad_0x8[104]; \
    uint32_t f0x70_32;
struct class_1466e1998 { union { struct class_1466e1998_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466e1998 
#ifdef __cplusplus
int8_t vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466e1998) == 116, "");

struct class_1466e1998;


#ifdef __cplusplus
}
#endif
