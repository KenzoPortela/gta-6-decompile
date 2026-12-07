#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668eb40 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_14668eb40_vtbl { FD_SLOTS_class_14668eb40 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668eb40_vtbl) == 16, "");
#define FD_FIELDS_class_14668eb40 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint64_t f0x10_64; \
    uint8_t f0x18_8; \
    uint8_t _pad_0x19[7];
struct class_14668eb40 { union { struct class_14668eb40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668eb40 
#ifdef __cplusplus
struct class_14668eb40 * ctor(); struct class_14668eb40 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668eb40) == 32, "");

struct class_14668eb40;

extern const uint8_t g_14668eb40[];

struct class_14668eb40 *sub_1448ce5a0(void);
void sub_1448ce5d0(uint64_t a1, struct class_14668eb40 *a2);

#ifdef __cplusplus
}
#endif
