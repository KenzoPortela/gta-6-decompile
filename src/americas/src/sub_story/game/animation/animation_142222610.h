#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14618df00 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_14618df00_vtbl { FD_SLOTS_class_14618df00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618df00_vtbl) == 24, "");
#define FD_FIELDS_class_14618df00 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7];
struct class_14618df00 { union { struct class_14618df00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14618df00 } __attribute__((packed));
_Static_assert(sizeof(struct class_14618df00) == 24, "");

struct class_14618df00;

extern const uint8_t g_14618df00[];

struct class_14618df00 *sub_142222610(void);

#ifdef __cplusplus
}
#endif
