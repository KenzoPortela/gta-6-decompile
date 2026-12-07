#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146694178 \
    fn_t vf0; \
    fn_t vf1;
struct class_146694178_vtbl { FD_SLOTS_class_146694178 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694178_vtbl) == 16, "");
#define FD_FIELDS_class_146694178 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146694178 { union { struct class_146694178_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146694178 } __attribute__((packed));
_Static_assert(sizeof(struct class_146694178) == 16, "");

struct class_146694178;

extern const uint8_t g_146694178[];

struct class_146694178 *sub_1448c22c0(void);
void sub_1448c22f0(uint64_t a1, struct class_146694178 *a2);

#ifdef __cplusplus
}
#endif
