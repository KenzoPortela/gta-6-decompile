#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1466a2450 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_1466a2450_vtbl { FD_SLOTS_class_1466a2450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2450_vtbl) == 24, "");
#define FD_FIELDS_class_1466a2450 \
    uint8_t _pad_0x8[8];
struct class_1466a2450 { union { struct class_1466a2450_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466a2450 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466a2450) == 16, "");

struct class_1466a2450;

extern const uint8_t g_1466a2450[];

struct class_1466a2450 *sub_1421304c0(void);

#ifdef __cplusplus
}
#endif
