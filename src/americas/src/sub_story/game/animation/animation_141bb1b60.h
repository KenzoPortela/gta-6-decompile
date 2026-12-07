#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14618ded0 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14618ded0_vtbl { FD_SLOTS_class_14618ded0 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618ded0_vtbl) == 16, "");
#define FD_FIELDS_class_14618ded0 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[12]; \
    uint64_t f0x18_64;
struct class_14618ded0 { union { struct class_14618ded0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14618ded0 
#ifdef __cplusplus
struct class_14618ded0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14618ded0) == 32, "");

extern const uint8_t g_14618ded0[];
extern uint32_t g_147127480;
extern uint8_t g_147127488[];

void sub_141bb1b60(uint32_t a1);

#ifdef __cplusplus
}
#endif
