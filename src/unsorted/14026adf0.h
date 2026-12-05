#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14618c280 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_14618c280_vtbl { FD_SLOTS_class_14618c280 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618c280_vtbl) == 32, "");
#define FD_FIELDS_class_14618c280 \
    uint64_t f0x8_64;  \
    uint8_t _pad_0x10[8]; \
    uint64_t f0x18_64;
struct class_14618c280 { union { struct class_14618c280_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14618c280 
#ifdef __cplusplus
struct class_14618c280 * ctor_2(uint64_t a2); struct class_14618c280 * vf0(uint32_t a2); void ctor(); void sub_142222aa0(); void sub_142223020();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14618c280) == 32, "");
#define s_14026adf0_32 class_14618c280

extern uint32_t g_147445e14;

void *sub_14026adf0(void *a1, uint8_t a2);

#ifdef __cplusplus
}
#endif
