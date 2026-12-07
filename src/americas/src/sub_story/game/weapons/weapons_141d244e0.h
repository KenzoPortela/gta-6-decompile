#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465ceac0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1465ceac0_vtbl { FD_SLOTS_class_1465ceac0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465ceac0_vtbl) == 72, "");
#define FD_FIELDS_class_1465ceac0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint32_t f0x10_32; \
    uint8_t f0x14_8; \
    uint8_t _pad_0x15[3]; \
    uint64_t f0x18_64; \
    uint64_t f0x20_64; \
    uint32_t f0x28_32; \
    uint8_t _pad_0x2c[4]; \
    uint64_t f0x30_64;
struct class_1465ceac0 { union { struct class_1465ceac0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465ceac0 
#ifdef __cplusplus
struct class_1465ceac0 * ctor(); struct class_1465ceac0 * deleting_dtor(uint32_t a2); uint64_t vf1(void *a2); void dtor(); void vf4(uint64_t a2, uint64_t a3);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465ceac0) == 56, "");

struct class_1465ceac0;

extern const uint8_t g_1465ceac0[];


#ifdef __cplusplus
}
#endif
