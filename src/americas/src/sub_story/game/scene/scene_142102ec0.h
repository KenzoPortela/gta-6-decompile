#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_142102ec0_33 s_14014c3a0_33

#define FD_SLOTS_class_1466452c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10;
struct class_1466452c0_vtbl { FD_SLOTS_class_1466452c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1466452c0_vtbl) == 88, "");
#define FD_FIELDS_class_1466452c0 \
    uint32_t f0x8_32; \
    uint8_t f0xc_8; \
    uint8_t _pad_0xd[3]; \
    union { uint32_t f0x10_32; float f0x10_f32; }; \
    uint8_t _pad_0x14[4];
struct class_1466452c0 { union { struct class_1466452c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1466452c0 
#ifdef __cplusplus
int8_t vf4(); struct class_1466452c0 * ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1466452c0) == 24, "");
struct s_142102ec0_32 {
    uint8_t _pad_0x0[152];
    uint32_t f0x98_32;
    uint8_t _pad_0x9c[44];
    uint64_t f0xc8_64;
} __attribute__((packed));
_Static_assert(sizeof(struct s_142102ec0_32) == 208, "");

struct class_1466452c0;


#ifdef __cplusplus
}
#endif
