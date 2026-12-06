#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1465b8750 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4; \
    fn_t vf5; \
    fn_t vf6; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12; \
    fn_t vf13; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19;
struct class_1465b8750_vtbl { FD_SLOTS_class_1465b8750 } __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8750_vtbl) == 160, "");
#define FD_FIELDS_class_1465b8750 \
    union { uint64_t f0x8_64; struct class_14664ff70 *f0x8_p; }; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64; \
    uint64_t f0x38_64;  \
    uint64_t f0x40_64; \
    uint64_t f0x48_64;  \
    uint8_t f0x50_8; \
    uint8_t f0x51_8; \
    uint8_t f0x52_8; \
    uint8_t _pad_0x53[5];
struct class_1465b8750 { union { struct class_1465b8750_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1465b8750 
#ifdef __cplusplus
int32_t vf16(uint64_t a2); int8_t vf10(uint8_t a2); int8_t vf5(); int8_t vf6(); int8_t vf7(); int8_t vf8(); struct class_1465b8750 * ctor(struct class_14664ff70 *a2); struct class_1465b8750 * ctor_2(struct class_14664ff70 *a2); struct class_1465b8750 * deleting_dtor(uint32_t a2); uint64_t sub_141a4f4b0(uint64_t a2, uint64_t a3); uint64_t vf12(struct s_140004ce0_1 *a2); uint64_t vf13(struct s_140014c20_0 *a2); uint64_t vf18(uint64_t a2, uint64_t a3); void dtor(); void sub_14422dfd0(uint64_t a2, uint64_t a3); void vf15(uint64_t a2); void vf2(uint64_t a2, uint64_t a3, uint64_t a4);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1465b8750) == 88, "");

struct class_1465b8750;


#ifdef __cplusplus
}
#endif
