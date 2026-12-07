#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141829f60_32 s_14007d080_36

#define FD_SLOTS_class_146384d00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2__purecall; \
    fn_t vf3;
struct class_146384d00_vtbl { FD_SLOTS_class_146384d00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146384d00_vtbl) == 32, "");
#define FD_FIELDS_class_146384d00 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint8_t _pad_0x10[36]; \
    uint8_t f0x34_8; \
    uint8_t _pad_0x35[3]; \
    uint64_t f0x38_64;
struct class_146384d00 { union { struct class_146384d00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146384d00 
#ifdef __cplusplus
struct class_146384d00 * ctor(); void * sub_141829f60(); void * vf1(struct s_1400016d0_33 *a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146384d00) == 64, "");

struct class_146384d00;


#ifdef __cplusplus
}
#endif
