#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_141011b00_0 s_1400535c0_34

#define FD_SLOTS_class_146395230 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5;
struct class_146395230_vtbl { FD_SLOTS_class_146395230 } __attribute__((packed));
_Static_assert(sizeof(struct class_146395230_vtbl) == 48, "");
#define FD_FIELDS_class_146395230 \
    uint8_t _pad_0x8[16]; \
    uint32_t f0x18_32; \
    uint8_t _pad_0x1c[4];
struct class_146395230 { union { struct class_146395230_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146395230 
#ifdef __cplusplus
int32_t vf2(uint64_t a2, uint32_t a3); int32_t vf3(uint64_t a2, uint32_t a3, uint64_t a4, uint64_t a5); struct class_146395230 * ctor(); struct s_1400535c0_34 * vf4(uint64_t a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146395230) == 32, "");

struct class_146395230;
struct s_1400535c0_34;


#ifdef __cplusplus
}
#endif
