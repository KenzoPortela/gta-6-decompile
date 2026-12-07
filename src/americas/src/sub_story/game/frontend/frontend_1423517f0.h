#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461bcad0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4_deleting_dtor; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7;
struct class_1461bcad0_vtbl { FD_SLOTS_class_1461bcad0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcad0_vtbl) == 64, "");
#define FD_FIELDS_class_1461bcad0 \
    uint8_t _pad_0x8[16]; \
    uint64_t f0x18_64;  \
    uint8_t _pad_0x20[792]; \
    uint64_t f0x338_64;
struct class_1461bcad0 { union { struct class_1461bcad0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461bcad0 
#ifdef __cplusplus
struct class_1461bcad0 * ctor(); struct class_1461bcad0 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461bcad0) == 832, "");

struct class_1461bcad0;

void sub_1423517f0(uint64_t a1, struct class_1461bcad0 *a2);

#ifdef __cplusplus
}
#endif
