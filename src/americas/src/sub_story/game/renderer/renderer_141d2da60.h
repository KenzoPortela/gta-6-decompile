#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"

#define FD_SLOTS_class_146529070 \
    fn_t vf0; \
    fn_t vf1; \
    fn_t vf2;
struct class_146529070_vtbl { FD_SLOTS_class_146529070 } __attribute__((packed));
_Static_assert(sizeof(struct class_146529070_vtbl) == 24, "");
#define FD_FIELDS_class_146529070 \
    uint8_t _pad_0x8[48]; \
    uint32_t f0x38_32; \
    uint8_t _pad_0x3c[4];
struct class_146529070 { union { struct class_146529070_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146529070 
#ifdef __cplusplus
struct class_146529070 * ctor(); void * vf1(float a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146529070) == 64, "");

struct class_146529070;

extern const v256_t g_146177600;
extern const uint8_t g_146529070[];


#ifdef __cplusplus
}
#endif
