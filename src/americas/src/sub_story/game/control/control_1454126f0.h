#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454126f0_1 s_14005bce0_47

#define FD_SLOTS_class_1463936d8 \
    fn_t vf0;
struct class_1463936d8_vtbl { FD_SLOTS_class_1463936d8 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463936d8_vtbl) == 8, "");
#define FD_FIELDS_class_1463936d8 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;
struct class_1463936d8 { union { struct class_1463936d8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463936d8 
#ifdef __cplusplus
int8_t vf0(struct s_14005bce0_47 *a2, uint32_t a3, uint32_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463936d8) == 24, "");

struct class_1463936d8;
struct s_14005bce0_47;


#ifdef __cplusplus
}
#endif
