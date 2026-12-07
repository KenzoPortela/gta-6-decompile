#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_14147b390_1 s_14002dec0_36

#define FD_SLOTS_class_1464839b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1464839b0_vtbl { FD_SLOTS_class_1464839b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1464839b0_vtbl) == 24, "");
#define FD_FIELDS_class_1464839b0 \
    uint8_t _pad_0x8[4]; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;
struct class_1464839b0 { union { struct class_1464839b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1464839b0 
#ifdef __cplusplus
struct class_1464839b0 * deleting_dtor(uint32_t a2); uint64_t vf1(struct s_14002dec0_36 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1464839b0) == 24, "");

struct class_1464839b0;
struct s_14002dec0_36;


#ifdef __cplusplus
}
#endif
