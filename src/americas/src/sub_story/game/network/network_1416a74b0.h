#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14639a620 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14639a620_vtbl { FD_SLOTS_class_14639a620 } __attribute__((packed));
_Static_assert(sizeof(struct class_14639a620_vtbl) == 48, "");
#define FD_FIELDS_class_14639a620 \
    uint8_t _pad_0x8[64]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[48]; \
    uint32_t f0x80_32; \
    uint8_t _pad_0x84[4]; \
    uint64_t f0x88_64;
struct class_14639a620 { union { struct class_14639a620_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14639a620 
#ifdef __cplusplus
struct class_14639a620 * ctor(); struct class_14639a620 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14639a620) == 144, "");
struct s_1416a74e0_32 {
    uint8_t _pad_0x0[20];
    uint32_t f0x14_32;
    uint64_t f0x18_64;
    uint32_t f0x20_32;
    uint32_t f0x24_32;
    uint64_t f0x28_64;
    uint32_t f0x30_32;
    uint32_t f0x34_32;
    uint64_t f0x38_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_1416a74e0_32) == 64, "");

struct class_14639a620;

extern const uint8_t g_14639a620[];


#ifdef __cplusplus
}
#endif
