#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146691ef8 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146691ef8_vtbl { FD_SLOTS_class_146691ef8 } __attribute__((packed));
_Static_assert(sizeof(struct class_146691ef8_vtbl) == 16, "");
#define FD_FIELDS_class_146691ef8 \
    uint64_t f0x8_64;  \
    uint32_t f0x10_32; \
    uint8_t _pad_0x14[4]; \
    uint16_t f0x18_16; \
    uint8_t _pad_0x1a[6];
struct class_146691ef8 { union { struct class_146691ef8_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146691ef8 
#ifdef __cplusplus
struct class_146691ef8 * ctor(); struct class_146691ef8 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146691ef8) == 32, "");

struct class_146691ef8;

extern const uint8_t g_146691ef8[];

struct class_146691ef8 *sub_1448c2380(void);
void sub_1448c23b0(uint64_t a1, struct class_146691ef8 *a2);

#ifdef __cplusplus
}
#endif
