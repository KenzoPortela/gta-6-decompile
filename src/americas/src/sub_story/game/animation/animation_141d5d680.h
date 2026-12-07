#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146377900 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3;
struct class_146377900_vtbl { FD_SLOTS_class_146377900 } __attribute__((packed));
_Static_assert(sizeof(struct class_146377900_vtbl) == 32, "");
#define FD_FIELDS_class_146377900 \
    uint64_t f0x8_64; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[8]; \
    uint32_t f0x2c_32; \
    uint8_t _pad_0x30[48]; \
    uint64_t f0x60_64; \
    uint8_t _pad_0x68[1]; \
    uint8_t f0x69_8;
struct class_146377900 { union { struct class_146377900_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146377900 
#ifdef __cplusplus
float sub_141d5d680(); float sub_141d5d680(uint64_t x1); struct class_146377900 * ctor(); struct class_146377900 * vf0(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146377900) == 106, "");

struct class_146377900;


#ifdef __cplusplus
}
#endif
