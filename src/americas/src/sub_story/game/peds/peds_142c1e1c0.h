#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634a680 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_14634a680_vtbl { FD_SLOTS_class_14634a680 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634a680_vtbl) == 24, "");
#define FD_FIELDS_class_14634a680 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint16_t f0x18_16; \
    uint16_t f0x1a_16;
struct class_14634a680 { union { struct class_14634a680_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634a680 
#ifdef __cplusplus
struct class_14634a680 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14634a680) == 28, "");

struct class_14634a680;


#ifdef __cplusplus
}
#endif
