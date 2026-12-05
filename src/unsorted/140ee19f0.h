#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1454cdbb0_0 s_140a980c0_2

#define FD_SLOTS_class_146559a90 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1;
struct class_146559a90_vtbl { FD_SLOTS_class_146559a90 } __attribute__((packed));
_Static_assert(sizeof(struct class_146559a90_vtbl) == 16, "");
#define FD_FIELDS_class_146559a90 \
    uint32_t f0x8_32; \
    uint32_t f0xc_32; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[16];
struct class_146559a90 { union { struct class_146559a90_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146559a90 
#ifdef __cplusplus
struct class_146559a90 * deleting_dtor(uint32_t a2); void dtor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146559a90) == 72, "");

struct s_140a980c0_2;

void sub_140ee19f0(struct s_1454cdbb0_0 *a1);

#ifdef __cplusplus
}
#endif
