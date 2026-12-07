#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465c9110 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465c9110_vtbl { FD_SLOTS_class_1465c9110 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9110_vtbl) == 72, "");
#define FD_FIELDS_class_1465c9110 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint16_t f0x10_16; \
    uint8_t _pad_0x12[34]; \
    uint64_t f0x34_64; \
    uint32_t f0x3c_32;
struct class_1465c9110 { union { struct class_1465c9110_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465c9110 
#ifdef __cplusplus
struct class_1465c9110 * ctor(); uint64_t vf1(void *a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465c9110) == 64, "");
#define s_141507290_32 class_146628a10

struct class_1465c7770;
struct class_1465c9110;


#ifdef __cplusplus
}
#endif
