#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146477690 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_146477690_vtbl { FD_SLOTS_class_146477690 } __attribute__((packed));
_Static_assert(sizeof(struct class_146477690_vtbl) == 72, "");
#define FD_FIELDS_class_146477690 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_146477690 { union { struct class_146477690_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146477690 
#ifdef __cplusplus
struct class_1464772a0 * vf1(uint64_t a2); struct class_146477690 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146477690) == 24, "");

struct class_146477690;

struct class_146477690 *sub_14360ffb0(void);

#ifdef __cplusplus
}
#endif
