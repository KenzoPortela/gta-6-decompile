#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146205ab0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146205ab0_vtbl { FD_SLOTS_class_146205ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205ab0_vtbl) == 24, "");
#define FD_FIELDS_class_146205ab0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12];
struct class_146205ab0 { union { struct class_146205ab0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146205ab0 } __attribute__((packed));
_Static_assert(sizeof(struct class_146205ab0) == 24, "");

struct class_146205ab0;

extern const uint8_t g_146205ab0[];

struct class_146205ab0 *sub_142646eb0(void);
void sub_142646ee0(uint64_t a1, struct class_146205ab0 *a2);

#ifdef __cplusplus
}
#endif
