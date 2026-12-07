#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146327d10 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146327d10_vtbl { FD_SLOTS_class_146327d10 } __attribute__((packed));
_Static_assert(sizeof(struct class_146327d10_vtbl) == 24, "");
#define FD_FIELDS_class_146327d10 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146327d10 { union { struct class_146327d10_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146327d10 
#ifdef __cplusplus
struct class_146327d10 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146327d10) == 16, "");

struct class_146327d10;

extern const uint8_t g_146327d10[];

struct class_146327d10 *sub_142ac3170(void);
void sub_142ac31a0(uint64_t a1, struct class_146327d10 *a2);

#ifdef __cplusplus
}
#endif
