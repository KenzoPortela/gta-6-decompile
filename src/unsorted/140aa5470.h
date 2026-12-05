#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#define s_140aa5470_32 s_140001440_32
#define s_140aa5470_33 s_140049ac0_32
#define s_140aa5470_34 s_14004a9e0_33
#define s_140aa5470_35 s_140004550_0

#define FD_SLOTS_class_1461f8a30 \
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
    fn_t vf21;
struct class_1461f8a30_vtbl { FD_SLOTS_class_1461f8a30 } __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8a30_vtbl) == 176, "");
#define FD_FIELDS_class_1461f8a30 \
    uint8_t f0x8_8; \
    uint8_t _pad_0x9[7]; \
    uint64_t f0x10_64;  \
    union { uint32_t f0x18_32; float f0x18_f32; }; \
    union { uint32_t f0x1c_32; float f0x1c_f32; }; \
    uint32_t f0x20_32; \
    uint8_t _pad_0x24[4];
struct class_1461f8a30 { union { struct class_1461f8a30_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_1461f8a30 
#ifdef __cplusplus
struct class_1461f8a30 * ctor(); void vf3();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_1461f8a30) == 40, "");

struct class_1461f8a30;


#ifdef __cplusplus
}
#endif
