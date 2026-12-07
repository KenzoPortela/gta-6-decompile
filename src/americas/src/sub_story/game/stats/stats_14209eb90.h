#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146559960 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146559960_vtbl { FD_SLOTS_class_146559960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559960_vtbl) == 32, "");
#define FD_FIELDS_class_146559960 \
    uint8_t _pad_0x8[32]; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint8_t _pad_0x34[4];
struct class_146559960 { union { struct class_146559960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559960 
#ifdef __cplusplus
struct class_146559960 * ctor(); struct class_146559960 * vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559960) == 56, "");

struct class_146559960;

extern const uint8_t g_146559960[];


#ifdef __cplusplus
}
#endif
