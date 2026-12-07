#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146324270 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146324270_vtbl { FD_SLOTS_class_146324270 } __attribute__((packed));
_Static_assert(sizeof(struct class_146324270_vtbl) == 48, "");
#define FD_FIELDS_class_146324270 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint8_t _pad_0x20[8]; \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[8]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[16];
struct class_146324270 { union { struct class_146324270_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146324270 
#ifdef __cplusplus
struct class_146324270 * ctor(); struct class_146324270 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146324270) == 96, "");

struct class_146324270;

extern const uint8_t g_146324270[];


#ifdef __cplusplus
}
#endif
