#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14671cef0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_14671cef0_vtbl { FD_SLOTS_class_14671cef0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14671cef0_vtbl) == 48, "");
#define FD_FIELDS_class_14671cef0 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64;  \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14671cef0 { union { struct class_14671cef0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14671cef0 
#ifdef __cplusplus
struct class_14671cef0 * ctor(); struct class_14671cef0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14671cef0) == 32, "");

struct class_14671cef0;

extern const uint8_t g_14671cef0[];

struct class_14671cef0 *sub_144ca6570(void);
void sub_144ca65a0(uint64_t a1, struct class_14671cef0 *a2);

#ifdef __cplusplus
}
#endif
