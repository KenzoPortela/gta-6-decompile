#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14634cb48 \
    fn_t vf0; \
    fn_t vf1;
struct class_14634cb48_vtbl { FD_SLOTS_class_14634cb48 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cb48_vtbl) == 16, "");
#define FD_FIELDS_class_14634cb48 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[20];
struct class_14634cb48 { union { struct class_14634cb48_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14634cb48 } __attribute__((packed));
_Static_assert(sizeof(struct class_14634cb48) == 32, "");

struct class_14634cb48;

extern const uint8_t g_14634cb48[];

void sub_142c290f0(uint64_t a1, struct class_14634cb48 *a2);

#ifdef __cplusplus
}
#endif
