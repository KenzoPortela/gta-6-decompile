#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1406b9120_0 s_140163360_0

#define FD_SLOTS_class_1463a20f0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1463a20f0_vtbl { FD_SLOTS_class_1463a20f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463a20f0_vtbl) == 24, "");
#define FD_FIELDS_class_1463a20f0 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    uint8_t _pad_0x10[4]; \
    uint32_t f0x14_32;
struct class_1463a20f0 { union { struct class_1463a20f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463a20f0 
#ifdef __cplusplus
struct class_1463a20f0 * ctor(); void vf1(struct s_140163360_0 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463a20f0) == 24, "");

struct class_1463a20f0;
struct s_140163360_0;


#ifdef __cplusplus
}
#endif
