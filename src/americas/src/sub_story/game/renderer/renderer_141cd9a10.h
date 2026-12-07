#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14647d4b0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14647d4b0_vtbl { FD_SLOTS_class_14647d4b0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14647d4b0_vtbl) == 24, "");
#define FD_FIELDS_class_14647d4b0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[43]; \
    uint64_t f0x38_64;
struct class_14647d4b0 { union { struct class_14647d4b0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14647d4b0 
#ifdef __cplusplus
int8_t vf1(struct s_140150d50_32 *a2, uint64_t a3); struct class_14647d4b0 * ctor(); struct class_14647d4b0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14647d4b0) == 64, "");

struct class_14647d4b0;

extern const uint8_t g_14647d4b0[];


#ifdef __cplusplus
}
#endif
