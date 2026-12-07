#pragma once
#ifdef __cplusplus
extern "C" {
#endif
#include "fd_prelude.h"
#include "americas/src/sub_story/game/renderer/renderer_140180fe0.h"

#define FD_SLOTS_class_146638c00 FD_SLOTS_class_146639ac0 \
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
struct class_146638c00_vtbl { FD_SLOTS_class_146638c00 } __attribute__((packed));
_Static_assert(sizeof(struct class_146638c00_vtbl) == 160, "");
#define FD_FIELDS_class_146638c00 FD_FIELDS_class_146639ac0 \
    uint8_t _pad_0x8[8]; \
    uint64_t f0x10_64; \
    uint64_t f0x18_64;  \
    uint32_t f0x20_32; \
    uint32_t f0x24_32; \
    uint8_t f0x28_8;
struct class_146638c00 { union { struct class_146638c00_vtbl *vt; uint64_t f0x0_64; }; FD_FIELDS_class_146638c00 
#ifdef __cplusplus
int32_t vf10(void *a2, uint64_t a3); int32_t vf11(uint64_t a2); int32_t vf12(); int32_t vf14(uint32_t a2, uint32_t a3); int32_t vf19(); int32_t vf5(); int32_t vf7(); int8_t vf17(uint32_t a2); struct class_146638c00 * deleting_dtor(uint32_t a2);
#endif
} __attribute__((packed));
_Static_assert(sizeof(struct class_146638c00) == 41, "");

struct class_146638c00;


#ifdef __cplusplus
}
#endif
