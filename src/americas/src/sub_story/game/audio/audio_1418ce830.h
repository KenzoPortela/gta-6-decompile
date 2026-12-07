#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1418ce830_1 s_1408064a0_1
#define s_1418ce830_32 s_140051d40_34

#define FD_SLOTS_class_14647c5b0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647c5b0_vtbl { FD_SLOTS_class_14647c5b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647c5b0_vtbl) == 24, "");
#define FD_FIELDS_class_14647c5b0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14647c5b0 { union { struct class_14647c5b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647c5b0 
#ifdef __cplusplus
struct class_14647c5b0 * ctor(); uint64_t vf1(struct s_1408064a0_1 *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647c5b0) == 16, "");

struct class_14647c5b0;
struct s_1408064a0_1;


#ifdef __cplusplus
}
#endif
