#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465bbe10 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1465bbe10_vtbl { FD_SLOTS_class_1465bbe10 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbe10_vtbl) == 64, "");
#define FD_FIELDS_class_1465bbe10 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[112]; \
    uint64_t f0xa0_64;  \
    uint32_t f0xa8_32; \
    uint32_t f0xac_32; \
    uint64_t f0xb0_64; \
    uint8_t _pad_0xb8[104]; \
    uint64_t f0x120_64;  \
    uint32_t f0x128_32; \
    uint32_t f0x12c_32; \
    uint64_t f0x130_64;
struct class_1465bbe10 { union { struct class_1465bbe10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465bbe10 
#ifdef __cplusplus
int32_t vf4(); int32_t vf5(); int32_t vf6(); int32_t vf7(); struct class_1465bbe10 * ctor(uint32_t a2, uint32_t a3, uint32_t a4, uint64_t a5, uint64_t a6); struct class_1465bbe10 * deleting_dtor(uint32_t a2); void * vf3(void *a2); void dtor(); void vf1();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465bbe10) == 312, "");

struct class_1465bbe10;


#ifdef __cplusplus
}
#endif
