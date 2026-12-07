#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146323e50 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146323e50_vtbl { FD_SLOTS_class_146323e50 } __attribute__((packed));
_Static_assert(sizeof(struct class_146323e50_vtbl) == 48, "");
#define FD_FIELDS_class_146323e50 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint32_t f0x1c_32; \
    uint64_t f0x20_64;  \
    uint8_t _pad_0x28[24]; \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;  \
    uint64_t f0x50_64; \
    uint32_t f0x58_32; \
    uint8_t _pad_0x5c[4];
struct class_146323e50 { union { struct class_146323e50_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146323e50 
#ifdef __cplusplus
struct class_146323e50 * ctor(); struct class_146323e50 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146323e50) == 96, "");

struct class_146323e50;

extern const uint8_t g_146323e50[];


#ifdef __cplusplus
}
#endif
