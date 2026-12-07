#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1462eae00 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2;
struct class_1462eae00_vtbl { FD_SLOTS_class_1462eae00 } __attribute__((packed));
_Static_assert(sizeof(struct class_1462eae00_vtbl) == 24, "");
#define FD_FIELDS_class_1462eae00 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[3]; \
    uint8_t f0x27_8;
struct class_1462eae00 { union { struct class_1462eae00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1462eae00 
#ifdef __cplusplus
int32_t vf1(); struct class_1462eae00 * ctor(); struct class_1462eae00 * deleting_dtor(uint32_t a2); uint64_t vf2(uint64_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1462eae00) == 40, "");

struct class_1462eae00;

extern const uint8_t g_1462eae00[];


#ifdef __cplusplus
}
#endif
