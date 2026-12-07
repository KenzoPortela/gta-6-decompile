#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14632f420 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14632f420_vtbl { FD_SLOTS_class_14632f420 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f420_vtbl) == 24, "");
#define FD_FIELDS_class_14632f420 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_14632f420 { union { struct class_14632f420_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14632f420 } __attribute__((packed));
_Static_assert(sizeof(struct class_14632f420) == 16, "");

struct class_14632f420;

extern const uint8_t g_14632f420[];

struct class_14632f420 *sub_141fc1ba0(void);

#ifdef __cplusplus
}
#endif
