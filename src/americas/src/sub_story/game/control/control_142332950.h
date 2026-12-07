#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_1461b99f0 \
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
    fn_t vf19; \
    fn_t vf20; \
    fn_t vf21; \
    fn_t vf22; \
    fn_t vf23; \
    fn_t vf24; \
    fn_t vf25; \
    fn_t vf26; \
    fn_t vf27; \
    fn_t vf28;
struct class_1461b99f0_vtbl { FD_SLOTS_class_1461b99f0 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461b99f0_vtbl) == 232, "");
#define FD_FIELDS_class_1461b99f0 \
    uint64_t f0x8_64;  \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint64_t f0x30_64;  \
    uint8_t _pad_0x38[16]; \
    uint64_t f0x48_64;  \
    uint8_t _pad_0x50[48]; \
    uint64_t f0x80_64; \
    uint32_t f0x88_32; \
    uint8_t f0x8c_8; \
    uint8_t f0x8d_8; \
    uint8_t _pad_0x8e[2]; \
    uint32_t f0x90_32; \
    uint8_t f0x94_8; \
    uint8_t _pad_0x95[3]; \
    uint32_t f0x98_32; \
    uint8_t _pad_0x9c[4];
struct class_1461b99f0 { union { struct class_1461b99f0_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461b99f0 
#ifdef __cplusplus
struct class_1461b99f0 * ctor(); uint64_t vf24(uint32_t a2); void sub_142332ff0(); void vf23(); void vf25();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461b99f0) == 160, "");

struct class_1461b99f0;

void sub_142332950(uint64_t a1, struct class_1461b99f0 *a2);

#ifdef __cplusplus
}
#endif
