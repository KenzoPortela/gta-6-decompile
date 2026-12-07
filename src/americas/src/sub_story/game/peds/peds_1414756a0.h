#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_1414756b0_32 s_140a79160_32

#define FD_SLOTS_class_1463e58c0 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3_deleting_dtor; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8;
struct class_1463e58c0_vtbl { FD_SLOTS_class_1463e58c0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1463e58c0_vtbl) == 72, "");
#define FD_FIELDS_class_1463e58c0 \
    uint64_t f0x8_64; \
    uint8_t f0x10_8; \
    uint8_t _pad_0x11[7]; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint8_t _pad_0x30[8]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint64_t f0x40_64; \
    uint8_t _pad_0x48[56]; \
    uint64_t f0x80_64; \
    uint8_t _pad_0x88[136]; \
    uint64_t f0x110_64; \
    uint8_t _pad_0x118[8];
struct class_1463e58c0 { union { struct class_1463e58c0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1463e58c0 
#ifdef __cplusplus
int32_t vf4(); struct class_1463e58c0 * ctor(); struct class_1463e58c0 * deleting_dtor(uint32_t a2); uint64_t vf6(); void dtor(); void sub_1414756b0();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1463e58c0) == 288, "");

struct class_1463e58c0;


#ifdef __cplusplus
}
#endif
