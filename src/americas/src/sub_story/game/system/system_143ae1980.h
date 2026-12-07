#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146529020 \
    fn_t vf0_deleting_dtor; \
    fn_t vf1; \
    fn_t vf2; \
    fn_t vf3; \
    fn_t vf4;
struct class_146529020_vtbl { FD_SLOTS_class_146529020 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529020_vtbl) == 40, "");
#define FD_FIELDS_class_146529020 \
    uint8_t _pad_0x8[8]; \
    uint32_t f0x10_32; \
    uint32_t f0x14_32; \
    uint64_t f0x18_64; \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint64_t f0x28_64; \
    uint32_t f0x30_32; \
    uint32_t f0x34_32; \
    uint64_t f0x38_64;  \
    uint32_t f0x40_32; \
    uint32_t f0x44_32; \
    uint64_t f0x48_64;
struct class_146529020 { union { struct class_146529020_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529020 
#ifdef __cplusplus
float vf1(uint8_t a2); float vf2(uint8_t a2); struct class_146529020 * ctor(); struct class_146529020 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529020) == 80, "");

struct class_146529020;

void sub_143ae1980(uint64_t a1, struct class_146529020 *a2);

#ifdef __cplusplus
}
#endif
