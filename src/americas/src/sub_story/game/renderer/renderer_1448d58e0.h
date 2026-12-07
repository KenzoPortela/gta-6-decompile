#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_14668c710 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_14668c710_vtbl { FD_SLOTS_class_14668c710 } __attribute__((packed));
_Static_assert(sizeof(struct class_14668c710_vtbl) == 40, "");
#define FD_FIELDS_class_14668c710 \
    uint32_t f0x8_32; \
    uint8_t _pad_0xc[4]; \
    uint64_t f0x10_64;  \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4]; \
    uint64_t f0x20_64;
struct class_14668c710 { union { struct class_14668c710_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_14668c710 
#ifdef __cplusplus
struct class_14668c710 * ctor(); struct class_14668c710 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_14668c710) == 40, "");

struct class_14668c710;

extern const uint8_t g_14668c710[];

struct class_14668c710 *sub_1448d58e0(void);
void sub_1448d5910(uint64_t a1, struct class_14668c710 *a2);

#ifdef __cplusplus
}
#endif
