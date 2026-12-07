#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"
#define s_1413a7d50_32 s_1404332f0_32
#define s_1413a7d50_33 s_140014c60_34
#define s_1413a7d50_34 s_140001830_35

#define FD_SLOTS_class_146597b40 FD_SLOTS_class_146639ac0 \
    fn_t vf1__purecall; \
    fn_t vf2__purecall; \
    fn_t vf3__purecall; \
    fn_t vf4__purecall; \
    fn_t vf5; \
    fn_t vf6__purecall; \
    fn_t vf7; \
    fn_t vf8; \
    fn_t vf9; \
    fn_t vf10; \
    fn_t vf11; \
    fn_t vf12__purecall; \
    fn_t vf13__purecall; \
    fn_t vf14; \
    fn_t vf15; \
    fn_t vf16; \
    fn_t vf17; \
    fn_t vf18; \
    fn_t vf19__purecall; \
    fn_t vf20; \
    fn_t vf21__purecall; \
    fn_t vf22;
struct class_146597b40_vtbl { FD_SLOTS_class_146597b40 } __attribute__((packed));
_Static_assert(sizeof(struct class_146597b40_vtbl) == 184, "");
#define FD_FIELDS_class_146597b40 FD_FIELDS_class_146639ac0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64;  \
    uint64_t f0x18_64;  \
    uint64_t f0x20_64;  \
    uint64_t f0x28_64;  \
    uint8_t _pad_0x30[8]; \
    uint32_t f0x38_32; \
    uint32_t f0x3c_32; \
    uint32_t f0x40_32; \
    uint8_t _pad_0x44[28]; \
    uint64_t f0x60_64;
struct class_146597b40 { union { struct class_146597b40_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146597b40 
#ifdef __cplusplus
int32_t vf7(struct s_140185db0_1 *a2); void ctor();
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146597b40) == 104, "");

struct class_14658da80;
struct class_146597b40;


#ifdef __cplusplus
}
#endif
