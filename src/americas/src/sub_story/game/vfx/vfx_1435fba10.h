#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146472960 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146472960_vtbl { FD_SLOTS_class_146472960 } __attribute__((packed));
_Static_assert(sizeof(struct class_146472960_vtbl) == 24, "");
#define FD_FIELDS_class_146472960 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4];
struct class_146472960 { union { struct class_146472960_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146472960 
#ifdef __cplusplus
struct class_146472960 * ctor(); uint64_t vf1(uint64_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146472960) == 16, "");

struct class_146472960;

extern const uint8_t g_146472960[];

struct class_146472960 *sub_1435fba10(void);
void sub_1435fba40(uint64_t a1, struct class_146472960 *a2);

#ifdef __cplusplus
}
#endif
